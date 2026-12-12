#pragma once
#include "ProstyUAR.h"
#include "ZegarSymulacji.h"
#include "Generator.h"
#include <memory>

class Uslugi : public QObject {
    Q_OBJECT
public:
    struct wynikiSymulacji {
        double zadana;
        double wyjscie;
        double uchyb;
        double proporcjonalnaP;
        double CalkujacaI;
        double rozniczkujacaD;
        double sterowanie;
    };



public:
    Uslugi(QObject* parent = nullptr);


    wynikiSymulacji symulujKrok();


    void setZegar(const ZegarSymulacji::Dane& d);
    ZegarSymulacji::Dane getZegarDane() const { return m_zegar.getDane(); }


  

    void setGenerator(const Generator::Dane& d);
    Generator::Dane getGeneratorDane() const;

    void setModelARX(const ModelARX::Dane& d);
    ModelARX::Dane getModelARXDane();

    void setRegulatorPID(const RegulatorPID::Dane& d);
    RegulatorPID::Dane getRegulatorPIDDane();

    void reset_ARX() { m_prostyUAR.getModelARX().reset(); }
    void resetPamiecCalki_PID() { m_prostyUAR.getRegulator().resetPamiecCalki(); }
    void reset_PID() { m_prostyUAR.getRegulator().reset(); }
    void resetWszystko();



public:

    void startSymulacji() { m_zegar.start(); }
    void stopSymulacji()  { m_zegar.stop(); }

signals:
    void krokWykonany(const Uslugi::wynikiSymulacji& wyniki);

public slots:
    void wykonajKrok();

private:
    ProstyUAR m_prostyUAR;
    std::unique_ptr<Generator> m_generator = std::make_unique<GeneratorProstokatny>();
    ZegarSymulacji m_zegar;

    void zaktualizujOkresGeneratora();

    int getProbkiOkna() const { return m_zegar.getProbkiOkna(); }

};
