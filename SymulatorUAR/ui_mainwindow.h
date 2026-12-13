/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QFormLayout *formLayout;
    QGroupBox *ustawienia;
    QGridLayout *gridLayout_3;
    QPushButton *ustawieniaARX;
    QGroupBox *generator;
    QGridLayout *gridLayout_2;
    QHBoxLayout *horizontalLayout_8;
    QLabel *Sygnal;
    QSpacerItem *horizontalSpacer_6;
    QComboBox *sygnal;
    QHBoxLayout *horizontalLayout_10;
    QLabel *Amplituda;
    QSpacerItem *horizontalSpacer_8;
    QDoubleSpinBox *amplituda;
    QHBoxLayout *horizontalLayout_11;
    QLabel *Okres;
    QSpacerItem *horizontalSpacer_9;
    QDoubleSpinBox *okres;
    QHBoxLayout *horizontalLayout_12;
    QLabel *Wypelnienie;
    QSpacerItem *horizontalSpacer_10;
    QDoubleSpinBox *wypelnienie;
    QHBoxLayout *horizontalLayout_13;
    QLabel *Stala;
    QSpacerItem *horizontalSpacer_11;
    QDoubleSpinBox *stala;
    QGroupBox *regulatorPID;
    QGridLayout *gridLayout_4;
    QHBoxLayout *horizontalLayout_6;
    QLabel *StalaCalkowania;
    QSpacerItem *horizontalSpacer_4;
    QDoubleSpinBox *stalaCalkowania;
    QPushButton *resetPamieciCalki;
    QHBoxLayout *horizontalLayout_9;
    QLabel *Calkowanie;
    QSpacerItem *horizontalSpacer_7;
    QComboBox *calkowanie;
    QHBoxLayout *horizontalLayout_7;
    QLabel *StalaRozniczkowania;
    QSpacerItem *horizontalSpacer_5;
    QDoubleSpinBox *stalaRozniczkowania;
    QHBoxLayout *horizontalLayout_5;
    QLabel *Wzmocnienie;
    QSpacerItem *horizontalSpacer_3;
    QDoubleSpinBox *wzmocnienie;
    QGroupBox *symulacja;
    QGridLayout *gridLayout_5;
    QHBoxLayout *horizontalLayout;
    QLabel *Interwal;
    QSpacerItem *horizontalSpacer;
    QSpinBox *interwal;
    QHBoxLayout *horizontalLayout_2;
    QLabel *Okno;
    QSpacerItem *horizontalSpacer_2;
    QSpinBox *okno;
    QGridLayout *gridLayout;
    QPushButton *start;
    QPushButton *stop;
    QPushButton *reset;
    QPushButton *zapisz;
    QPushButton *wczytaj;
    QCustomPlot *wykresProsto;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1344, 843);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        formLayout = new QFormLayout(centralwidget);
        formLayout->setObjectName("formLayout");
        ustawienia = new QGroupBox(centralwidget);
        ustawienia->setObjectName("ustawienia");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ustawienia->sizePolicy().hasHeightForWidth());
        ustawienia->setSizePolicy(sizePolicy);
        ustawienia->setMinimumSize(QSize(0, 800));
        gridLayout_3 = new QGridLayout(ustawienia);
        gridLayout_3->setObjectName("gridLayout_3");
        ustawieniaARX = new QPushButton(ustawienia);
        ustawieniaARX->setObjectName("ustawieniaARX");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(ustawieniaARX->sizePolicy().hasHeightForWidth());
        ustawieniaARX->setSizePolicy(sizePolicy1);
        ustawieniaARX->setMinimumSize(QSize(330, 60));

        gridLayout_3->addWidget(ustawieniaARX, 3, 0, 1, 1);

        generator = new QGroupBox(ustawienia);
        generator->setObjectName("generator");
        generator->setMinimumSize(QSize(300, 190));
        gridLayout_2 = new QGridLayout(generator);
        gridLayout_2->setObjectName("gridLayout_2");
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        Sygnal = new QLabel(generator);
        Sygnal->setObjectName("Sygnal");

        horizontalLayout_8->addWidget(Sygnal);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_6);

        sygnal = new QComboBox(generator);
        sygnal->addItem(QString());
        sygnal->addItem(QString());
        sygnal->setObjectName("sygnal");
        sizePolicy.setHeightForWidth(sygnal->sizePolicy().hasHeightForWidth());
        sygnal->setSizePolicy(sizePolicy);
        sygnal->setMinimumSize(QSize(160, 30));

        horizontalLayout_8->addWidget(sygnal);


        gridLayout_2->addLayout(horizontalLayout_8, 0, 0, 1, 1);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        Amplituda = new QLabel(generator);
        Amplituda->setObjectName("Amplituda");

        horizontalLayout_10->addWidget(Amplituda);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_8);

        amplituda = new QDoubleSpinBox(generator);
        amplituda->setObjectName("amplituda");
        sizePolicy.setHeightForWidth(amplituda->sizePolicy().hasHeightForWidth());
        amplituda->setSizePolicy(sizePolicy);
        amplituda->setMinimumSize(QSize(100, 30));
        amplituda->setKeyboardTracking(false);
        amplituda->setDecimals(1);

        horizontalLayout_10->addWidget(amplituda);


        gridLayout_2->addLayout(horizontalLayout_10, 1, 0, 1, 1);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        Okres = new QLabel(generator);
        Okres->setObjectName("Okres");

        horizontalLayout_11->addWidget(Okres);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_11->addItem(horizontalSpacer_9);

        okres = new QDoubleSpinBox(generator);
        okres->setObjectName("okres");
        sizePolicy.setHeightForWidth(okres->sizePolicy().hasHeightForWidth());
        okres->setSizePolicy(sizePolicy);
        okres->setMinimumSize(QSize(100, 30));
        okres->setKeyboardTracking(false);
        okres->setDecimals(1);

        horizontalLayout_11->addWidget(okres);


        gridLayout_2->addLayout(horizontalLayout_11, 2, 0, 1, 1);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        Wypelnienie = new QLabel(generator);
        Wypelnienie->setObjectName("Wypelnienie");

        horizontalLayout_12->addWidget(Wypelnienie);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_10);

        wypelnienie = new QDoubleSpinBox(generator);
        wypelnienie->setObjectName("wypelnienie");
        sizePolicy.setHeightForWidth(wypelnienie->sizePolicy().hasHeightForWidth());
        wypelnienie->setSizePolicy(sizePolicy);
        wypelnienie->setMinimumSize(QSize(100, 30));
        wypelnienie->setKeyboardTracking(false);
        wypelnienie->setDecimals(1);
        wypelnienie->setMaximum(1.000000000000000);
        wypelnienie->setSingleStep(0.100000000000000);

        horizontalLayout_12->addWidget(wypelnienie);


        gridLayout_2->addLayout(horizontalLayout_12, 3, 0, 1, 1);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        Stala = new QLabel(generator);
        Stala->setObjectName("Stala");

        horizontalLayout_13->addWidget(Stala);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_11);

        stala = new QDoubleSpinBox(generator);
        stala->setObjectName("stala");
        sizePolicy.setHeightForWidth(stala->sizePolicy().hasHeightForWidth());
        stala->setSizePolicy(sizePolicy);
        stala->setMinimumSize(QSize(100, 30));
        stala->setKeyboardTracking(false);
        stala->setDecimals(1);
        stala->setMinimum(-100.000000000000000);

        horizontalLayout_13->addWidget(stala);


        gridLayout_2->addLayout(horizontalLayout_13, 4, 0, 1, 1);


        gridLayout_3->addWidget(generator, 2, 0, 1, 1);

        regulatorPID = new QGroupBox(ustawienia);
        regulatorPID->setObjectName("regulatorPID");
        regulatorPID->setMinimumSize(QSize(300, 190));
        gridLayout_4 = new QGridLayout(regulatorPID);
        gridLayout_4->setObjectName("gridLayout_4");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        StalaCalkowania = new QLabel(regulatorPID);
        StalaCalkowania->setObjectName("StalaCalkowania");

        horizontalLayout_6->addWidget(StalaCalkowania);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_4);

        stalaCalkowania = new QDoubleSpinBox(regulatorPID);
        stalaCalkowania->setObjectName("stalaCalkowania");
        sizePolicy.setHeightForWidth(stalaCalkowania->sizePolicy().hasHeightForWidth());
        stalaCalkowania->setSizePolicy(sizePolicy);
        stalaCalkowania->setMinimumSize(QSize(100, 30));
        stalaCalkowania->setKeyboardTracking(false);
        stalaCalkowania->setDecimals(1);

        horizontalLayout_6->addWidget(stalaCalkowania);


        gridLayout_4->addLayout(horizontalLayout_6, 1, 0, 1, 1);

        resetPamieciCalki = new QPushButton(regulatorPID);
        resetPamieciCalki->setObjectName("resetPamieciCalki");
        sizePolicy.setHeightForWidth(resetPamieciCalki->sizePolicy().hasHeightForWidth());
        resetPamieciCalki->setSizePolicy(sizePolicy);
        resetPamieciCalki->setMinimumSize(QSize(300, 30));

        gridLayout_4->addWidget(resetPamieciCalki, 4, 0, 1, 1);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        Calkowanie = new QLabel(regulatorPID);
        Calkowanie->setObjectName("Calkowanie");

        horizontalLayout_9->addWidget(Calkowanie);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_7);

        calkowanie = new QComboBox(regulatorPID);
        calkowanie->addItem(QString());
        calkowanie->addItem(QString());
        calkowanie->setObjectName("calkowanie");
        sizePolicy.setHeightForWidth(calkowanie->sizePolicy().hasHeightForWidth());
        calkowanie->setSizePolicy(sizePolicy);
        calkowanie->setMinimumSize(QSize(160, 30));
        calkowanie->setEditable(false);

        horizontalLayout_9->addWidget(calkowanie);


        gridLayout_4->addLayout(horizontalLayout_9, 3, 0, 1, 1);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        StalaRozniczkowania = new QLabel(regulatorPID);
        StalaRozniczkowania->setObjectName("StalaRozniczkowania");

        horizontalLayout_7->addWidget(StalaRozniczkowania);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_5);

        stalaRozniczkowania = new QDoubleSpinBox(regulatorPID);
        stalaRozniczkowania->setObjectName("stalaRozniczkowania");
        sizePolicy.setHeightForWidth(stalaRozniczkowania->sizePolicy().hasHeightForWidth());
        stalaRozniczkowania->setSizePolicy(sizePolicy);
        stalaRozniczkowania->setMinimumSize(QSize(100, 30));
        stalaRozniczkowania->setKeyboardTracking(false);
        stalaRozniczkowania->setDecimals(1);
        stalaRozniczkowania->setSingleStep(0.100000000000000);

        horizontalLayout_7->addWidget(stalaRozniczkowania);


        gridLayout_4->addLayout(horizontalLayout_7, 2, 0, 1, 1);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        Wzmocnienie = new QLabel(regulatorPID);
        Wzmocnienie->setObjectName("Wzmocnienie");

        horizontalLayout_5->addWidget(Wzmocnienie);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_3);

        wzmocnienie = new QDoubleSpinBox(regulatorPID);
        wzmocnienie->setObjectName("wzmocnienie");
        sizePolicy.setHeightForWidth(wzmocnienie->sizePolicy().hasHeightForWidth());
        wzmocnienie->setSizePolicy(sizePolicy);
        wzmocnienie->setMinimumSize(QSize(100, 30));
        wzmocnienie->setKeyboardTracking(false);
        wzmocnienie->setDecimals(1);
        wzmocnienie->setSingleStep(0.100000000000000);

        horizontalLayout_5->addWidget(wzmocnienie);


        gridLayout_4->addLayout(horizontalLayout_5, 0, 0, 1, 1);


        gridLayout_3->addWidget(regulatorPID, 1, 0, 1, 1);

        symulacja = new QGroupBox(ustawienia);
        symulacja->setObjectName("symulacja");
        symulacja->setMinimumSize(QSize(300, 150));
        gridLayout_5 = new QGridLayout(symulacja);
        gridLayout_5->setObjectName("gridLayout_5");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        Interwal = new QLabel(symulacja);
        Interwal->setObjectName("Interwal");

        horizontalLayout->addWidget(Interwal);

        horizontalSpacer = new QSpacerItem(93, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        interwal = new QSpinBox(symulacja);
        interwal->setObjectName("interwal");
        sizePolicy.setHeightForWidth(interwal->sizePolicy().hasHeightForWidth());
        interwal->setSizePolicy(sizePolicy);
        interwal->setMinimumSize(QSize(100, 30));
        interwal->setKeyboardTracking(false);
        interwal->setMinimum(10);
        interwal->setMaximum(200);
        interwal->setSingleStep(5);
        interwal->setValue(10);

        horizontalLayout->addWidget(interwal);


        gridLayout_5->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        Okno = new QLabel(symulacja);
        Okno->setObjectName("Okno");

        horizontalLayout_2->addWidget(Okno);

        horizontalSpacer_2 = new QSpacerItem(58, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        okno = new QSpinBox(symulacja);
        okno->setObjectName("okno");
        sizePolicy.setHeightForWidth(okno->sizePolicy().hasHeightForWidth());
        okno->setSizePolicy(sizePolicy);
        okno->setMinimumSize(QSize(100, 30));
        okno->setMouseTracking(false);
        okno->setKeyboardTracking(false);
        okno->setMinimum(1);
        okno->setMaximum(30);
        okno->setValue(1);

        horizontalLayout_2->addWidget(okno);


        gridLayout_5->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        start = new QPushButton(symulacja);
        start->setObjectName("start");
        sizePolicy.setHeightForWidth(start->sizePolicy().hasHeightForWidth());
        start->setSizePolicy(sizePolicy);
        start->setMinimumSize(QSize(90, 30));

        gridLayout->addWidget(start, 0, 0, 1, 1);

        stop = new QPushButton(symulacja);
        stop->setObjectName("stop");
        sizePolicy.setHeightForWidth(stop->sizePolicy().hasHeightForWidth());
        stop->setSizePolicy(sizePolicy);
        stop->setMinimumSize(QSize(90, 30));

        gridLayout->addWidget(stop, 0, 1, 1, 2);

        reset = new QPushButton(symulacja);
        reset->setObjectName("reset");
        sizePolicy.setHeightForWidth(reset->sizePolicy().hasHeightForWidth());
        reset->setSizePolicy(sizePolicy);
        reset->setMinimumSize(QSize(90, 30));

        gridLayout->addWidget(reset, 0, 3, 1, 1);

        zapisz = new QPushButton(symulacja);
        zapisz->setObjectName("zapisz");
        sizePolicy.setHeightForWidth(zapisz->sizePolicy().hasHeightForWidth());
        zapisz->setSizePolicy(sizePolicy);
        zapisz->setMinimumSize(QSize(136, 30));

        gridLayout->addWidget(zapisz, 1, 0, 1, 2);

        wczytaj = new QPushButton(symulacja);
        wczytaj->setObjectName("wczytaj");
        sizePolicy.setHeightForWidth(wczytaj->sizePolicy().hasHeightForWidth());
        wczytaj->setSizePolicy(sizePolicy);
        wczytaj->setMinimumSize(QSize(136, 30));

        gridLayout->addWidget(wczytaj, 1, 2, 1, 2);


        gridLayout_5->addLayout(gridLayout, 2, 0, 1, 1);


        gridLayout_3->addWidget(symulacja, 0, 0, 1, 1);


        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, ustawienia);

        wykresProsto = new QCustomPlot(centralwidget);
        wykresProsto->setObjectName("wykresProsto");
        sizePolicy.setHeightForWidth(wykresProsto->sizePolicy().hasHeightForWidth());
        wykresProsto->setSizePolicy(sizePolicy);
        wykresProsto->setMinimumSize(QSize(0, 0));

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, wykresProsto);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1344, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        ustawienia->setTitle(QString());
        ustawieniaARX->setText(QCoreApplication::translate("MainWindow", "Ustawienia ARX", nullptr));
        generator->setTitle(QCoreApplication::translate("MainWindow", "Generator", nullptr));
        Sygnal->setText(QCoreApplication::translate("MainWindow", "Sygna\305\202", nullptr));
        sygnal->setItemText(0, QCoreApplication::translate("MainWindow", "Prostok\304\205tny", nullptr));
        sygnal->setItemText(1, QCoreApplication::translate("MainWindow", "Sinusoidalny", nullptr));

        Amplituda->setText(QCoreApplication::translate("MainWindow", "Amplituda", nullptr));
        Okres->setText(QCoreApplication::translate("MainWindow", "Okres [s]", nullptr));
        Wypelnienie->setText(QCoreApplication::translate("MainWindow", "Wypelnienie", nullptr));
        Stala->setText(QCoreApplication::translate("MainWindow", "Sta\305\202a sk\305\202adowa", nullptr));
        regulatorPID->setTitle(QCoreApplication::translate("MainWindow", "Regulator PID", nullptr));
        StalaCalkowania->setText(QCoreApplication::translate("MainWindow", "Sta\305\202a ca\305\202kowanie Ti", nullptr));
        resetPamieciCalki->setText(QCoreApplication::translate("MainWindow", "Resetuj pami\304\231\304\207 ca\305\202ki", nullptr));
        Calkowanie->setText(QCoreApplication::translate("MainWindow", "Ca\305\202kowanie", nullptr));
        calkowanie->setItemText(0, QCoreApplication::translate("MainWindow", "Sta\305\202a przed sum\304\205", nullptr));
        calkowanie->setItemText(1, QCoreApplication::translate("MainWindow", "Sta\305\202a pod sum\304\205", nullptr));

        calkowanie->setCurrentText(QCoreApplication::translate("MainWindow", "Sta\305\202a przed sum\304\205", nullptr));
        StalaRozniczkowania->setText(QCoreApplication::translate("MainWindow", "Sta\305\202a r\303\263\305\274niczkowania Td", nullptr));
        Wzmocnienie->setText(QCoreApplication::translate("MainWindow", "Wzmocnienie k", nullptr));
        symulacja->setTitle(QCoreApplication::translate("MainWindow", "Symulacja", nullptr));
        Interwal->setText(QCoreApplication::translate("MainWindow", "Interwal [ms]", nullptr));
        Okno->setText(QCoreApplication::translate("MainWindow", "Okno obserwacji [s]", nullptr));
        start->setText(QCoreApplication::translate("MainWindow", "Start", nullptr));
        stop->setText(QCoreApplication::translate("MainWindow", "Stop", nullptr));
        reset->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        zapisz->setText(QCoreApplication::translate("MainWindow", "Zapisz", nullptr));
        wczytaj->setText(QCoreApplication::translate("MainWindow", "Wczytaj", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
