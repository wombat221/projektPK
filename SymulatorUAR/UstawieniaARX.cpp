#include "UstawieniaARX.h"

UstawieniaARX::UstawieniaARX(QWidget* parent)
    : QDialog(parent)
    , ui(new Ui::UstawieniaARX) {
    ui->setupUi(this);
}

UstawieniaARX::~UstawieniaARX() {
    delete ui;
}