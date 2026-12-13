#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    pokazSymulacja();

    for (auto* s : { ui->interwal, ui->okno }) {
        s->setKeyboardTracking(false);
        connect(s, &QSpinBox::valueChanged, this, &MainWindow::zmianaSymulacja);
    }
    connect(ui->start, &QPushButton::clicked, this, [this]() { m_zegar->start(); });
    connect(ui->stop, &QPushButton::clicked, this, [this]() { m_zegar->stop(); });
    connect(ui->reset, &QPushButton::clicked, this, [this]() { m_zegar->reset(); });

    pokazPID();
    for (auto* s : { ui->wzmocnienie, ui->stalaCalkowania, ui->stalaRozniczkowania }) {
        s->setKeyboardTracking(false);
        connect(s, &QDoubleSpinBox::valueChanged, this, &MainWindow::zmianaPID);
    }
    connect(ui->calkowanie, &QComboBox::currentIndexChanged,
        this, &MainWindow::zmianaPID);
    connect(ui->resetPamieciCalki, &QPushButton::clicked, this, [this]() {m_PID->resetPamiecCalki(); });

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
    ZegarSymulacji::Dane d;
    d.interwalMs = ui->interwal->value();
    d.oknoSymulacji = ui->okno->value();
    m_uslugi.setZegar(d);
};
void MainWindow::pokazSymulacja() 
{
    const auto d = m_uslugi.getZegarDane();
    const QSignalBlocker b1(ui->interwal), b2(ui->okno);
    ui->interwal->setValue(d.interwalMs);
    ui->okno->setValue(d.oknoSymulacji);
};


void MainWindow::zmianaPID()
{
    RegulatorPID::Dane d;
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
    Generator::Dane d;
    d.typ = static_cast<Generator::Typ>(ui->sygnal->currentIndex());
    d.amplituda = ui->amplituda->value();
    d.wypelnienie = ui->wypelnienie->value();
    d.skladowaStala = ui->stala->value();
    m_uslugi.setGenerator(d);
    auto z = m_uslugi.getZegarDane();
    z.okresS - ui->okres->value();
    m_uslugi.setZegar(z);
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


