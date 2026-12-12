#pragma once

#include <QDialog>
//#include "ui_ustawieniaARX.h"

class UstawieniaArxDialog : public QDialog {
    Q_OBJECT
public:
    explicit UstawieniaArxDialog(QWidget* parent = nullptr);
    ~UstawieniaArxDialog() override;

private:
    //Ui::UstawieniaARX* ui;
};