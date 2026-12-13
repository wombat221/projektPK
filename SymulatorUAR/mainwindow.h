#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Uslugi.h"
#include "UstawieniaARX.h"
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE


class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void onUstawieniaARX();
    void onKrokWykonany(const Uslugi::wynikiSymulacji& wyniki);


private:
    void zmianaSymulacja();
    void pokazSymulacja();
    void zmianaPID();
    void pokazPID();
    void zmianaGenerator();
    void pokazGenerator();

    void konfigurujWykres();
    void aktualizujSkalePionowa();
    void wyczyscWykres();

    Uslugi m_uslugi;
    Ui::MainWindow *ui;
    UstawieniaARX* m_ARX = nullptr;
    double m_czasS = 0.0;
};
#endif // MAINWINDOW_H
