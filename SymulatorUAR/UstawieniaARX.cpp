#include "UstawieniaARX.h"
#include "Uslugi.h"

UstawieniaARX::UstawieniaARX(Uslugi& uslugi, QWidget* parent)
    : QDialog(parent)
    , m_uslugi(&uslugi)
    , ui(new Ui::UstawieniaARX) {
    ui->setupUi(this);

    pokazARX();

}


UstawieniaARX::~UstawieniaARX() {
    delete ui;
}

void UstawieniaARX::pokazARX() {}

void UstawieniaARX::onZatwierdz() {}