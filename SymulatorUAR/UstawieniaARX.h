#pragma once

#include <QDialog>
#include "ui_UstawieniaARX.h"

class Uslugi;

class UstawieniaARX : public QDialog {
    Q_OBJECT

public:
    explicit UstawieniaARX(Uslugi& uslugi,QWidget* parent = nullptr);
    ~UstawieniaARX() override;

    void pokazARX();

private slots:
    void onZatwierdz();

private:
    Uslugi* m_uslugi = nullptr;
    Ui::UstawieniaARX *ui;
};