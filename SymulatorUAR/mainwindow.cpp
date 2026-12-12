#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow),
{
    ui->setupUi(this);

    pokazPID();
    for (auto* s : { ui->wzmocnienie, ui->stalaCalkowania, ui->stalaRozniczkowania }) {
        s->setKeyboardTracking(false);
        connect(s, &QDoubleSpinBox::valueChanged, this, &MainWindow::zmianaPID);
    }
    connect(ui->calkowanie, &QComboBox::currentIndexChanged,
        this, &MainWindow::zmianaPID);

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

};
void MainWindow::pokazSymulacja() 
{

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
    //d.probki = ui->
    d.wypelnienie = ui->wypelnienie->value();
    d.skladowaStala = ui->stala->value();
    m_uslugi.setGenerator(d);
};

void MainWindow::pokazGenerator()
{
    const auto d = m_uslugi.getGeneratorDane();
    const QSignalBlocker b1(ui->sygnal), b2(ui->amplituda), b4(ui->wypelnienie), b5(ui->stala);
    ui->sygnal->setCurrentIndex(static_cast<int>(d.typ));
    ui->amplituda->setValue(d.amplituda);
    //ui->okres
    ui->wypelnienie->setValue(d.wypelnienie);
    ui->stala->setValue(d.skladowaStala);
};


void MainWindow::onUstawieniaARX()
{
    if (!m_ARX) {
        m_ARX = new UstawieniaARX(this);
    }

    m_ARX->exec();
}