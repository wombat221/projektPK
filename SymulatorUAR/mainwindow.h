#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Uslugi.h"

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
    void UstawieniaARX();

private:
    void zmianaSymulacja();
    void pokazSymulacja();
    void zmianaPID();
    void pokazPID();
    void zmianaGenerator();
    void pokazGenerator();
    Uslugi m_uslugi;
    Ui::MainWindow *ui;
    //UstawieniaARX* m_oknoARX = nullptr;

};
#endif // MAINWINDOW_H
