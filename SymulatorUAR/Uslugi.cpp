#include "Uslugi.h"


Uslugi::Uslugi(QObject* parent):
    QObject(parent)
{
    connect(&m_zegar,&ZegarSymulacji::timeout,this, &Uslugi::wykonajKrok);
}


void Uslugi::zaktualizujOkresGeneratora() {
    if (m_generator) {
        Generator::Dane d = m_generator->getDane();
        d.probki = m_zegar.obliczOkresDyskretny();
        m_generator->setGenerator(d);
    } else
        throw std::invalid_argument("brak generatora");
}

Uslugi::wynikiSymulacji Uslugi::symulujKrok() {
    double zadana = m_generator ? m_generator->symuluj() : throw std::logic_error("Brak generatora");
    double poprzednieWyjscie = m_prostyUAR.getModelARX().getOstatnieWyjscie();
    double uchyb = zadana - poprzednieWyjscie;
    double wyjscie = m_prostyUAR.symuluj(zadana);

    auto& pid = m_prostyUAR.getRegulator();
    return wynikiSymulacji{
        zadana,
        wyjscie,
        uchyb,
        pid.getProporcjonalnaP(),
        pid.getCalkujacaI(),
        pid.getRozniczkujacaD(),
        pid.getSumaSkladowychU()
    };
}

void Uslugi::setZegar(const ZegarSymulacji::Dane& d) {
    m_zegar.setZegar(d);
    zaktualizujOkresGeneratora();
}



void Uslugi::setGenerator(const Generator::Dane& d) {
    if (d.typ == Generator::Typ::prostokat) {
        if (dynamic_cast<GeneratorProstokatny*>(m_generator.get())) {
            m_generator->setGenerator(d);
            m_generator->reset();
        }
        else {
            m_generator = std::make_unique<GeneratorProstokatny>(d);
        }
    }
    else {
        if (dynamic_cast<GeneratorSinusoidalny*>(m_generator.get())) {
            m_generator->setGenerator(d);
            m_generator->reset();
        }
        else {
            m_generator = std::make_unique<GeneratorSinusoidalny>(d);
        }
    }
}

Generator::Dane Uslugi::getGeneratorDane() const {
    if (m_generator) {
        return m_generator->getDane();
    }
    return Generator::Dane{ 1.0, m_zegar.obliczOkresDyskretny(), 0.0, 0.5, Generator::Typ::prostokat };
}

void Uslugi::setModelARX(const ModelARX::Dane& d) {
    m_prostyUAR.getModelARX().setModel(d);
}

ModelARX::Dane Uslugi::getModelARXDane() {
    return m_prostyUAR.getModelARX().getDane();
}

void Uslugi::setRegulatorPID(const RegulatorPID::Dane& d) {
    m_prostyUAR.getRegulator().setRegulator(d);
}

RegulatorPID::Dane Uslugi::getRegulatorPIDDane() {
    return m_prostyUAR.getRegulator().getDane();
}

void Uslugi::resetWszystko() {
    if (m_generator) {
        m_generator->reset();
    }
    m_prostyUAR.reset();
}


void Uslugi::wykonajKrok() {
    wynikiSymulacji wyniki = symulujKrok();
    emit krokWykonany(wyniki);
}
