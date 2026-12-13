#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <algorithm>
#include <cmath>


MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    konfigurujWykres();
    connect(&m_uslugi, &Uslugi::krokWykonany,
        this, &MainWindow::onKrokWykonany);

    pokazSymulacja();

    for (auto* s : { ui->interwal, ui->okno }) {
        s->setKeyboardTracking(false);
        connect(s, &QSpinBox::valueChanged, this, &MainWindow::zmianaSymulacja);
    }
    connect(ui->start, &QPushButton::clicked, this, [this]() { m_uslugi.startSymulacji();; });
    connect(ui->stop, &QPushButton::clicked, this, [this]() { m_uslugi.stopSymulacji(); });
    connect(ui->reset, &QPushButton::clicked, this, [this]() { m_uslugi.resetWszystko(); wyczyscWykres(); });

    pokazPID();
    for (auto* s : { ui->wzmocnienie, ui->stalaCalkowania, ui->stalaRozniczkowania }) {
        s->setKeyboardTracking(false);
        connect(s, &QDoubleSpinBox::valueChanged, this, &MainWindow::zmianaPID);
    }
    connect(ui->calkowanie, &QComboBox::currentIndexChanged,
        this, &MainWindow::zmianaPID);
    connect(ui->resetPamieciCalki, &QPushButton::clicked, this, [this]() {m_uslugi.resetPamiecCalki_PID(); });

    pokazGenerator();
    connect(ui->sygnal, &QComboBox::currentIndexChanged,
        this, &MainWindow::zmianaGenerator);
    for (auto* s : { ui->amplituda, ui->okres, ui->wypelnienie, ui->stala }) {
        s->setKeyboardTracking(false);
        connect(s, &QDoubleSpinBox::valueChanged, this, &MainWindow::zmianaGenerator);
    }

    connect(ui->ustawieniaARX, &QPushButton::clicked, this, &MainWindow::onUstawieniaARX);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::zmianaSymulacja()
{
    ZegarSymulacji::Dane d = m_uslugi.getZegarDane();
    d.interwalMs = ui->interwal->value();
    d.oknoSymulacji = ui->okno->value();
    m_uslugi.setZegar(d);
};
void MainWindow::pokazSymulacja()
{
    const auto d = m_uslugi.getZegarDane();
    const QSignalBlocker b1(ui->interwal), b2(ui->okno);
    ui->interwal->setValue(d.interwalMs);
    ui->okno->setValue(static_cast<int>(d.oknoSymulacji));
};


void MainWindow::zmianaPID()
{
    RegulatorPID::Dane d = m_uslugi.getRegulatorPIDDane();
    d.wzmocnienieK = ui->wzmocnienie->value();
    d.stalaCalkTi = ui->stalaCalkowania->value();
    d.stalaRoznD = ui->stalaRozniczkowania->value();
    d.typCalkowania = static_cast<RegulatorPID::TypCalkowania>(ui->calkowanie->currentIndex());
    m_uslugi.setRegulatorPID(d);
}

void MainWindow::pokazPID()
{
    const auto d = m_uslugi.getRegulatorPIDDane();
    const QSignalBlocker b1(ui->wzmocnienie), b2(ui->stalaCalkowania), b3(ui->stalaRozniczkowania), b4(ui->calkowanie);
    ui->wzmocnienie->setValue(d.wzmocnienieK);
    ui->stalaCalkowania->setValue(d.stalaCalkTi);
    ui->stalaRozniczkowania->setValue(d.stalaRoznD);
    ui->calkowanie->setCurrentIndex(static_cast<int>(d.typCalkowania));
}


void MainWindow::zmianaGenerator()
{
    ZegarSymulacji::Dane z = m_uslugi.getZegarDane();
    z.okresS = ui->okres->value();
    m_uslugi.setZegar(z);

    Generator::Dane d;
    d.typ = static_cast<Generator::Typ>(ui->sygnal->currentIndex());
    d.amplituda = ui->amplituda->value();
    d.wypelnienie = ui->wypelnienie->value();
    d.skladowaStala = ui->stala->value();
    m_uslugi.setGenerator(d);

};

void MainWindow::pokazGenerator()
{
    const auto d = m_uslugi.getGeneratorDane();
    const auto z = m_uslugi.getZegarDane();
    const QSignalBlocker b1(ui->sygnal), b2(ui->amplituda), b3(ui->okres), b4(ui->wypelnienie), b5(ui->stala);
    ui->sygnal->setCurrentIndex(static_cast<int>(d.typ));
    ui->amplituda->setValue(d.amplituda);
    ui->okres->setValue(z.okresS);
    ui->wypelnienie->setValue(d.wypelnienie);
    ui->stala->setValue(d.skladowaStala);
};


void MainWindow::onUstawieniaARX()
{
    if (!m_ARX) {
        m_ARX = new UstawieniaARX(m_uslugi,this);
    }
    m_ARX->pokazARX();
    m_ARX->exec();
}

void MainWindow::konfigurujWykres()
{
    QCustomPlot* wykres = ui->wykresProsto;

    wykres->addGraph();
    wykres->graph(0)->setName("Wartosc zadana w(t)");

    wykres->addGraph();
    wykres->graph(1)->setName("Wartosc regulowana y(t)");
    wykres->graph(1)->setPen(QPen(Qt::red, 2));

    wykres->xAxis->setLabel("Czas [s]");

    wykres->plotLayout()->addElement(1, 0, wykres->legend);
    wykres->plotLayout()->setRowStretchFactor(1, 0.001);
    wykres->legend->setVisible(true);

    const double oknoS = m_uslugi.getZegarDane().oknoSymulacji;
    wykres->xAxis->setRange(0.0, oknoS > 0.0 ? oknoS : 10.0);
    wykres->yAxis->setRange(-1.25, 1.25);
    wykres->replot();
}

void MainWindow::onKrokWykonany(const Uslugi::wynikiSymulacji& wyniki)
{
    QCustomPlot* wykres = ui->wykresProsto;
    const ZegarSymulacji::Dane zegar = m_uslugi.getZegarDane();
    const double krokS = zegar.interwalMs / 1000.0;
    const double oknoS = zegar.oknoSymulacji > 0.0 ? zegar.oknoSymulacji : 10.0;

    const bool czyProstokat = (m_uslugi.getGeneratorDane().typ == Generator::Typ::prostokat);
    wykres->graph(0)->setLineStyle(czyProstokat ? QCPGraph::lsStepLeft : QCPGraph::lsLine);

    wykres->graph(0)->addData(m_czasS, wyniki.zadana);
    wykres->graph(1)->addData(m_czasS, wyniki.wyjscie);
    m_czasS += krokS;

    const double granicaLewej = m_czasS - oknoS;
    wykres->graph(0)->data()->removeBefore(granicaLewej);
    wykres->graph(1)->data()->removeBefore(granicaLewej);

    const double xMin = std::max(0.0, granicaLewej);
    const double xMax = std::max(oknoS, m_czasS);
    wykres->xAxis->setRange(xMin, xMax);

    aktualizujSkalePionowa();

    wykres->replot(QCustomPlot::rpQueuedReplot);
}

void MainWindow::aktualizujSkalePionowa()
{
    QCustomPlot* wykres = ui->wykresProsto;
    const QCPRange zakresX = wykres->xAxis->range();

    bool found0 = false, found1 = false;
    const QCPRange r0 = wykres->graph(0)->getValueRange(found0, QCP::sdBoth, zakresX);
    const QCPRange r1 = wykres->graph(1)->getValueRange(found1, QCP::sdBoth, zakresX);

    if (!found0 && !found1) {
        return;
    }

    double minimum = found0 ? r0.lower : r1.lower;
    double maksimum = found0 ? r0.upper : r1.upper;
    if (found0 && found1) {
        minimum = std::min(r0.lower, r1.lower);
        maksimum = std::max(r0.upper, r1.upper);
    }

    double rozpietosc = maksimum - minimum;
    if (rozpietosc <= 1e-9) {
        minimum -= 0.5;
        maksimum += 0.5;
        rozpietosc = maksimum - minimum;
    }

    const double margines = rozpietosc * (0.10 / 0.80);
    wykres->yAxis->setRange(minimum - margines, maksimum + margines);
}

void MainWindow::wyczyscWykres()
{
    m_czasS = 0.0;
    QCustomPlot* wykres = ui->wykresProsto;
    wykres->graph(0)->data()->clear();
    wykres->graph(1)->data()->clear();

    const double oknoS = m_uslugi.getZegarDane().oknoSymulacji;
    wykres->xAxis->setRange(0.0, oknoS > 0.0 ? oknoS : 10.0);
    wykres->yAxis->setRange(-1.25, 1.25);
    wykres->replot();
}
