#pragma once

#include <QDialog>
#include "ui_UstawieniaARX.h"

class UstawieniaARX : public QDialog {
    Q_OBJECT

public:
    explicit UstawieniaARX(QWidget* parent = nullptr);
    ~UstawieniaARX() override;

private:
    Ui::UstawieniaARX* ui;
};