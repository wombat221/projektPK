#include "ModelARX.h"
#include <algorithm>
#include <stdexcept>

ModelARX::ModelARX(const Dane& d) {
    setModel(d);
}

ModelARX::ModelARX(std::vector<double> a, std::vector<double> b, int opoznienie, double odchylenie) {
    Dane d{
        std::move(a),
        std::move(b),
        opoznienie,
        odchylenie,
        m_uMin,
        m_uMax,
        m_yMin,
        m_yMax,
        m_czyOgraniczenieU,
        m_czyOgraniczenieY
    };
    setModel(d);
}

void ModelARX::setModel(const Dane& d) {
    double uMin = std::clamp(d.uMin, Limity::MIN_U, Limity::MAX_U);
    double uMax = std::clamp(d.uMax, Limity::MIN_U, Limity::MAX_U);
    if (uMin <= uMax) {
        m_uMin = uMin;
        m_uMax = uMax;
    }

    double yMin = std::clamp(d.yMin, Limity::MIN_Y, Limity::MAX_Y);
    double yMax = std::clamp(d.yMax, Limity::MIN_Y, Limity::MAX_Y);
    if (yMin <= yMax) {
        m_yMin = yMin;
        m_yMax = yMax;
    }

    m_czyOgraniczenieU = d.czyOgraniczenieU;
    m_czyOgraniczenieY = d.czyOgraniczenieY;
    m_opoznienie = std::clamp(d.opoznienie, Limity::MIN_OPOZNIENIE, Limity::MAX_OPOZNIENIE);
    m_zaklocenia = std::clamp(d.zaklocenia, Limity::MIN_ZAKLOCENIA, Limity::MAX_ZAKLOCENIA);

    if (!d.wspolczynnikiA.empty()) {
        m_WspolczynnikiA = d.wspolczynnikiA;
        for (double& wspA : m_WspolczynnikiA) {
            wspA = std::clamp(wspA, Limity::MIN_WSPOLCZYNNIK, Limity::MAX_WSPOLCZYNNIK);
        }
        m_buforWyjscia.resize(m_WspolczynnikiA.size(), 0.0);
    }

    if (!d.wspolczynnikiB.empty()) {
        m_WspolczynnikiB = d.wspolczynnikiB;
        for (double& wspB : m_WspolczynnikiB) {
            wspB = std::clamp(wspB, Limity::MIN_WSPOLCZYNNIK, Limity::MAX_WSPOLCZYNNIK);
        }
    }
    m_buforWejscia.resize(m_WspolczynnikiB.size() + m_opoznienie, 0.0);
}

ModelARX::Dane ModelARX::getDane() const {
    return Dane{
        m_WspolczynnikiA,
        m_WspolczynnikiB,
        m_opoznienie,
        m_zaklocenia,
        m_uMin,
        m_uMax,
        m_yMin,
        m_yMax,
        m_czyOgraniczenieU,
        m_czyOgraniczenieY
    };
}

double ModelARX::Zaklocenie() {
    if (m_zaklocenia <= 0.0)
        return 0.0;
    std::normal_distribution<double> uniDistReal(0.0, m_zaklocenia);
    return uniDistReal(gen_plos);
}

double ModelARX::symuluj(double SygWe) {
    if (czyOgraniczenieU()) {
        SygWe = std::clamp(SygWe, m_uMin, m_uMax);
    }
    m_buforWejscia.push_front(SygWe);
    m_buforWejscia.pop_back();

    double wynik = 0.0;

    for (size_t i = 0; i < m_WspolczynnikiB.size(); i++) {
        wynik += m_WspolczynnikiB[i] * m_buforWejscia[i + m_opoznienie];
    }
    for (size_t i = 0; i < m_WspolczynnikiA.size(); i++) {
        wynik -= m_WspolczynnikiA[i] * m_buforWyjscia[i];
    }
    wynik += Zaklocenie();

    if (czyOgraniczenieY()) {
        wynik = std::clamp(wynik, m_yMin, m_yMax);
    }

    m_buforWyjscia.push_front(wynik);
    m_buforWyjscia.pop_back();

    return wynik;
}

void ModelARX::reset() {
    m_buforWejscia.assign(m_buforWejscia.size(), 0.0);
    m_buforWyjscia.assign(m_buforWyjscia.size(), 0.0);
}

double ModelARX::getOstatnieWyjscie() const {
    return (!m_buforWyjscia.empty()) ? m_buforWyjscia[0] : throw std::logic_error("brak bufora wyjscia");
}