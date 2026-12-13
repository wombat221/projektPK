/********************************************************************************
** Form generated from reading UI file 'UstawieniaARX.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USTAWIENIAARX_H
#define UI_USTAWIENIAARX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_UstawieniaARX
{
public:
    QGridLayout *gridLayout_6;
    QGroupBox *wielomianA;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *Wspolczynnik1A;
    QSpacerItem *horizontalSpacer;
    QDoubleSpinBox *wspolczynnik1A;
    QHBoxLayout *horizontalLayout_2;
    QLabel *Wspolczynnik2A;
    QSpacerItem *horizontalSpacer_2;
    QDoubleSpinBox *wspolczynnik2A;
    QHBoxLayout *horizontalLayout_3;
    QLabel *Wspolczynnik3A;
    QSpacerItem *horizontalSpacer_3;
    QDoubleSpinBox *wspolczynnik3A;
    QGroupBox *wielomianB;
    QGridLayout *gridLayout_3;
    QHBoxLayout *horizontalLayout_7;
    QLabel *Wspolczynnik1B;
    QSpacerItem *horizontalSpacer_7;
    QDoubleSpinBox *wspolczynnik1B;
    QHBoxLayout *horizontalLayout_8;
    QLabel *Wspolczynnik2B;
    QSpacerItem *horizontalSpacer_8;
    QDoubleSpinBox *wspolczynnik2B;
    QHBoxLayout *horizontalLayout_9;
    QLabel *Wspolczynnik3B;
    QSpacerItem *horizontalSpacer_9;
    QDoubleSpinBox *wspolczynnik3B;
    QGroupBox *sterowanieU;
    QGridLayout *gridLayout_4;
    QHBoxLayout *horizontalLayout_10;
    QLabel *MinimumU;
    QSpacerItem *horizontalSpacer_10;
    QDoubleSpinBox *minimumU;
    QHBoxLayout *horizontalLayout_11;
    QLabel *MaksimumU;
    QSpacerItem *horizontalSpacer_11;
    QDoubleSpinBox *maksimumU;
    QCheckBox *checkboxU;
    QGroupBox *sterowanieY;
    QGridLayout *gridLayout_5;
    QCheckBox *checkboxY;
    QHBoxLayout *horizontalLayout_12;
    QLabel *MinimumY;
    QSpacerItem *horizontalSpacer_12;
    QDoubleSpinBox *minimumY;
    QHBoxLayout *horizontalLayout_13;
    QLabel *MaksimumY;
    QSpacerItem *horizontalSpacer_13;
    QDoubleSpinBox *maksimumY;
    QGroupBox *groupBox_3;
    QFormLayout *formLayout;
    QHBoxLayout *horizontalLayout_14;
    QLabel *OpoznienieK;
    QSpacerItem *horizontalSpacer_14;
    QSpinBox *opoznienieK;
    QHBoxLayout *horizontalLayout_15;
    QLabel *Odchylenie;
    QSpacerItem *horizontalSpacer_15;
    QDoubleSpinBox *odchylenie;
    QHBoxLayout *horizontalLayout_16;
    QPushButton *anuluj;
    QPushButton *zatwierdz;

    void setupUi(QDialog *UstawieniaARX)
    {
        if (UstawieniaARX->objectName().isEmpty())
            UstawieniaARX->setObjectName("UstawieniaARX");
        UstawieniaARX->resize(545, 517);
        gridLayout_6 = new QGridLayout(UstawieniaARX);
        gridLayout_6->setObjectName("gridLayout_6");
        wielomianA = new QGroupBox(UstawieniaARX);
        wielomianA->setObjectName("wielomianA");
        wielomianA->setMinimumSize(QSize(240, 120));
        gridLayout = new QGridLayout(wielomianA);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        Wspolczynnik1A = new QLabel(wielomianA);
        Wspolczynnik1A->setObjectName("Wspolczynnik1A");

        horizontalLayout->addWidget(Wspolczynnik1A);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        wspolczynnik1A = new QDoubleSpinBox(wielomianA);
        wspolczynnik1A->setObjectName("wspolczynnik1A");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(wspolczynnik1A->sizePolicy().hasHeightForWidth());
        wspolczynnik1A->setSizePolicy(sizePolicy);
        wspolczynnik1A->setMinimumSize(QSize(100, 30));
        wspolczynnik1A->setKeyboardTracking(false);
        wspolczynnik1A->setDecimals(1);
        wspolczynnik1A->setMinimum(-2.000000000000000);
        wspolczynnik1A->setMaximum(2.000000000000000);
        wspolczynnik1A->setSingleStep(0.100000000000000);

        horizontalLayout->addWidget(wspolczynnik1A);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        Wspolczynnik2A = new QLabel(wielomianA);
        Wspolczynnik2A->setObjectName("Wspolczynnik2A");

        horizontalLayout_2->addWidget(Wspolczynnik2A);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        wspolczynnik2A = new QDoubleSpinBox(wielomianA);
        wspolczynnik2A->setObjectName("wspolczynnik2A");
        sizePolicy.setHeightForWidth(wspolczynnik2A->sizePolicy().hasHeightForWidth());
        wspolczynnik2A->setSizePolicy(sizePolicy);
        wspolczynnik2A->setMinimumSize(QSize(100, 30));
        wspolczynnik2A->setKeyboardTracking(false);
        wspolczynnik2A->setDecimals(1);
        wspolczynnik2A->setMinimum(-2.000000000000000);
        wspolczynnik2A->setMaximum(2.000000000000000);
        wspolczynnik2A->setSingleStep(0.100000000000000);
        wspolczynnik2A->setValue(0.000000000000000);

        horizontalLayout_2->addWidget(wspolczynnik2A);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        Wspolczynnik3A = new QLabel(wielomianA);
        Wspolczynnik3A->setObjectName("Wspolczynnik3A");

        horizontalLayout_3->addWidget(Wspolczynnik3A);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        wspolczynnik3A = new QDoubleSpinBox(wielomianA);
        wspolczynnik3A->setObjectName("wspolczynnik3A");
        sizePolicy.setHeightForWidth(wspolczynnik3A->sizePolicy().hasHeightForWidth());
        wspolczynnik3A->setSizePolicy(sizePolicy);
        wspolczynnik3A->setMinimumSize(QSize(100, 30));
        wspolczynnik3A->setKeyboardTracking(false);
        wspolczynnik3A->setDecimals(1);
        wspolczynnik3A->setMinimum(-2.000000000000000);
        wspolczynnik3A->setMaximum(2.000000000000000);
        wspolczynnik3A->setSingleStep(0.100000000000000);

        horizontalLayout_3->addWidget(wspolczynnik3A);


        gridLayout->addLayout(horizontalLayout_3, 2, 0, 1, 1);


        gridLayout_6->addWidget(wielomianA, 0, 0, 1, 1);

        wielomianB = new QGroupBox(UstawieniaARX);
        wielomianB->setObjectName("wielomianB");
        wielomianB->setMinimumSize(QSize(240, 120));
        gridLayout_3 = new QGridLayout(wielomianB);
        gridLayout_3->setObjectName("gridLayout_3");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        Wspolczynnik1B = new QLabel(wielomianB);
        Wspolczynnik1B->setObjectName("Wspolczynnik1B");

        horizontalLayout_7->addWidget(Wspolczynnik1B);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_7);

        wspolczynnik1B = new QDoubleSpinBox(wielomianB);
        wspolczynnik1B->setObjectName("wspolczynnik1B");
        sizePolicy.setHeightForWidth(wspolczynnik1B->sizePolicy().hasHeightForWidth());
        wspolczynnik1B->setSizePolicy(sizePolicy);
        wspolczynnik1B->setMinimumSize(QSize(100, 30));
        wspolczynnik1B->setKeyboardTracking(false);
        wspolczynnik1B->setDecimals(1);
        wspolczynnik1B->setMinimum(-2.000000000000000);
        wspolczynnik1B->setMaximum(2.000000000000000);
        wspolczynnik1B->setSingleStep(0.100000000000000);

        horizontalLayout_7->addWidget(wspolczynnik1B);


        gridLayout_3->addLayout(horizontalLayout_7, 0, 0, 1, 1);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        Wspolczynnik2B = new QLabel(wielomianB);
        Wspolczynnik2B->setObjectName("Wspolczynnik2B");

        horizontalLayout_8->addWidget(Wspolczynnik2B);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_8);

        wspolczynnik2B = new QDoubleSpinBox(wielomianB);
        wspolczynnik2B->setObjectName("wspolczynnik2B");
        sizePolicy.setHeightForWidth(wspolczynnik2B->sizePolicy().hasHeightForWidth());
        wspolczynnik2B->setSizePolicy(sizePolicy);
        wspolczynnik2B->setMinimumSize(QSize(100, 30));
        wspolczynnik2B->setKeyboardTracking(false);
        wspolczynnik2B->setDecimals(1);
        wspolczynnik2B->setMinimum(-2.000000000000000);
        wspolczynnik2B->setMaximum(2.000000000000000);
        wspolczynnik2B->setSingleStep(0.100000000000000);

        horizontalLayout_8->addWidget(wspolczynnik2B);


        gridLayout_3->addLayout(horizontalLayout_8, 1, 0, 1, 1);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        Wspolczynnik3B = new QLabel(wielomianB);
        Wspolczynnik3B->setObjectName("Wspolczynnik3B");

        horizontalLayout_9->addWidget(Wspolczynnik3B);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_9);

        wspolczynnik3B = new QDoubleSpinBox(wielomianB);
        wspolczynnik3B->setObjectName("wspolczynnik3B");
        sizePolicy.setHeightForWidth(wspolczynnik3B->sizePolicy().hasHeightForWidth());
        wspolczynnik3B->setSizePolicy(sizePolicy);
        wspolczynnik3B->setMinimumSize(QSize(100, 30));
        wspolczynnik3B->setKeyboardTracking(false);
        wspolczynnik3B->setDecimals(1);
        wspolczynnik3B->setMinimum(-2.000000000000000);
        wspolczynnik3B->setMaximum(2.000000000000000);
        wspolczynnik3B->setSingleStep(0.100000000000000);

        horizontalLayout_9->addWidget(wspolczynnik3B);


        gridLayout_3->addLayout(horizontalLayout_9, 2, 0, 1, 1);


        gridLayout_6->addWidget(wielomianB, 0, 1, 1, 1);

        sterowanieU = new QGroupBox(UstawieniaARX);
        sterowanieU->setObjectName("sterowanieU");
        sterowanieU->setMinimumSize(QSize(240, 120));
        gridLayout_4 = new QGridLayout(sterowanieU);
        gridLayout_4->setObjectName("gridLayout_4");
        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        MinimumU = new QLabel(sterowanieU);
        MinimumU->setObjectName("MinimumU");

        horizontalLayout_10->addWidget(MinimumU);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_10);

        minimumU = new QDoubleSpinBox(sterowanieU);
        minimumU->setObjectName("minimumU");
        minimumU->setMinimumSize(QSize(100, 30));
        minimumU->setDecimals(1);
        minimumU->setMinimum(-100.000000000000000);

        horizontalLayout_10->addWidget(minimumU);


        gridLayout_4->addLayout(horizontalLayout_10, 1, 0, 1, 1);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        MaksimumU = new QLabel(sterowanieU);
        MaksimumU->setObjectName("MaksimumU");

        horizontalLayout_11->addWidget(MaksimumU);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_11->addItem(horizontalSpacer_11);

        maksimumU = new QDoubleSpinBox(sterowanieU);
        maksimumU->setObjectName("maksimumU");
        maksimumU->setMinimumSize(QSize(100, 30));
        maksimumU->setDecimals(1);
        maksimumU->setMinimum(-100.000000000000000);

        horizontalLayout_11->addWidget(maksimumU);


        gridLayout_4->addLayout(horizontalLayout_11, 2, 0, 1, 1);

        checkboxU = new QCheckBox(sterowanieU);
        checkboxU->setObjectName("checkboxU");

        gridLayout_4->addWidget(checkboxU, 0, 0, 1, 1);


        gridLayout_6->addWidget(sterowanieU, 1, 0, 1, 1);

        sterowanieY = new QGroupBox(UstawieniaARX);
        sterowanieY->setObjectName("sterowanieY");
        sterowanieY->setMinimumSize(QSize(240, 120));
        gridLayout_5 = new QGridLayout(sterowanieY);
        gridLayout_5->setObjectName("gridLayout_5");
        checkboxY = new QCheckBox(sterowanieY);
        checkboxY->setObjectName("checkboxY");

        gridLayout_5->addWidget(checkboxY, 0, 0, 1, 1);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        MinimumY = new QLabel(sterowanieY);
        MinimumY->setObjectName("MinimumY");

        horizontalLayout_12->addWidget(MinimumY);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_12);

        minimumY = new QDoubleSpinBox(sterowanieY);
        minimumY->setObjectName("minimumY");
        minimumY->setMinimumSize(QSize(100, 30));
        minimumY->setDecimals(1);
        minimumY->setMinimum(-100.000000000000000);

        horizontalLayout_12->addWidget(minimumY);


        gridLayout_5->addLayout(horizontalLayout_12, 1, 0, 1, 1);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        MaksimumY = new QLabel(sterowanieY);
        MaksimumY->setObjectName("MaksimumY");

        horizontalLayout_13->addWidget(MaksimumY);

        horizontalSpacer_13 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_13);

        maksimumY = new QDoubleSpinBox(sterowanieY);
        maksimumY->setObjectName("maksimumY");
        maksimumY->setMinimumSize(QSize(100, 30));
        maksimumY->setDecimals(1);
        maksimumY->setMinimum(-100.000000000000000);

        horizontalLayout_13->addWidget(maksimumY);


        gridLayout_5->addLayout(horizontalLayout_13, 2, 0, 1, 1);


        gridLayout_6->addWidget(sterowanieY, 1, 1, 1, 1);

        groupBox_3 = new QGroupBox(UstawieniaARX);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setMinimumSize(QSize(500, 90));
        formLayout = new QFormLayout(groupBox_3);
        formLayout->setObjectName("formLayout");
        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        OpoznienieK = new QLabel(groupBox_3);
        OpoznienieK->setObjectName("OpoznienieK");

        horizontalLayout_14->addWidget(OpoznienieK);

        horizontalSpacer_14 = new QSpacerItem(400, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_14->addItem(horizontalSpacer_14);

        opoznienieK = new QSpinBox(groupBox_3);
        opoznienieK->setObjectName("opoznienieK");
        opoznienieK->setMinimumSize(QSize(100, 30));
        opoznienieK->setMinimum(1);
        opoznienieK->setMaximum(20);

        horizontalLayout_14->addWidget(opoznienieK);


        formLayout->setLayout(0, QFormLayout::ItemRole::SpanningRole, horizontalLayout_14);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName("horizontalLayout_15");
        Odchylenie = new QLabel(groupBox_3);
        Odchylenie->setObjectName("Odchylenie");

        horizontalLayout_15->addWidget(Odchylenie);

        horizontalSpacer_15 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_15);

        odchylenie = new QDoubleSpinBox(groupBox_3);
        odchylenie->setObjectName("odchylenie");
        odchylenie->setMinimumSize(QSize(100, 30));
        odchylenie->setMaximum(0.100000000000000);
        odchylenie->setSingleStep(0.010000000000000);

        horizontalLayout_15->addWidget(odchylenie);


        formLayout->setLayout(1, QFormLayout::ItemRole::SpanningRole, horizontalLayout_15);


        gridLayout_6->addWidget(groupBox_3, 2, 0, 1, 2);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName("horizontalLayout_16");
        anuluj = new QPushButton(UstawieniaARX);
        anuluj->setObjectName("anuluj");
        anuluj->setMinimumSize(QSize(250, 30));

        horizontalLayout_16->addWidget(anuluj);

        zatwierdz = new QPushButton(UstawieniaARX);
        zatwierdz->setObjectName("zatwierdz");
        zatwierdz->setMinimumSize(QSize(250, 30));

        horizontalLayout_16->addWidget(zatwierdz);


        gridLayout_6->addLayout(horizontalLayout_16, 3, 0, 1, 2);


        retranslateUi(UstawieniaARX);

        QMetaObject::connectSlotsByName(UstawieniaARX);
    } // setupUi

    void retranslateUi(QDialog *UstawieniaARX)
    {
        UstawieniaARX->setWindowTitle(QCoreApplication::translate("UstawieniaARX", "Dialog", nullptr));
        wielomianA->setTitle(QCoreApplication::translate("UstawieniaARX", "Wielomian A", nullptr));
        Wspolczynnik1A->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 1", nullptr));
        Wspolczynnik2A->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 2", nullptr));
        Wspolczynnik3A->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 3", nullptr));
        wielomianB->setTitle(QCoreApplication::translate("UstawieniaARX", "Wielomian B", nullptr));
        Wspolczynnik1B->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 1", nullptr));
        Wspolczynnik2B->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 2", nullptr));
        Wspolczynnik3B->setText(QCoreApplication::translate("UstawieniaARX", "Wsp\303\263\305\202czynnik 3", nullptr));
        sterowanieU->setTitle(QCoreApplication::translate("UstawieniaARX", "Ograniczenie sterowania u", nullptr));
        MinimumU->setText(QCoreApplication::translate("UstawieniaARX", "Minimum", nullptr));
        MaksimumU->setText(QCoreApplication::translate("UstawieniaARX", "Maksimum", nullptr));
        checkboxU->setText(QCoreApplication::translate("UstawieniaARX", "W\305\202\304\205czone", nullptr));
        sterowanieY->setTitle(QCoreApplication::translate("UstawieniaARX", "Ograniczenie wyj\305\233cia y", nullptr));
        checkboxY->setText(QCoreApplication::translate("UstawieniaARX", "W\305\202\304\205czone", nullptr));
        MinimumY->setText(QCoreApplication::translate("UstawieniaARX", "Minimum", nullptr));
        MaksimumY->setText(QCoreApplication::translate("UstawieniaARX", "Maksimum", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("UstawieniaARX", "Op\303\263\305\272nienie i zak\305\202\303\263cenie", nullptr));
        OpoznienieK->setText(QCoreApplication::translate("UstawieniaARX", "Op\303\263\305\272nienie k", nullptr));
        Odchylenie->setText(QCoreApplication::translate("UstawieniaARX", "Odchylenie std. \317\203 ", nullptr));
        anuluj->setText(QCoreApplication::translate("UstawieniaARX", "Anuluj", nullptr));
        zatwierdz->setText(QCoreApplication::translate("UstawieniaARX", "Zatwied\305\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UstawieniaARX: public Ui_UstawieniaARX {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USTAWIENIAARX_H
