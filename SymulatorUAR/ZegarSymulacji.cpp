#include "ZegarSymulacji.h"
#include <algorithm>
#include <cmath>


ZegarSymulacji::ZegarSymulacji(QObject* parent)
    : QObject(parent)
{
     connect(&timer,&QTimer::timeout,this,&ZegarSymulacji::timeout);
}

ZegarSymulacji::ZegarSymulacji(const Dane& d,QObject* parent)
    : ZegarSymulacji(parent)
{
    setZegar(d);
}



void ZegarSymulacji::setZegar(const Dane& d) {
    m_interwalMs = std::clamp(d.interwalMs, Limity::MIN_INTERWAL_MS, Limity::MAX_INTERWAL_MS);;
    m_okresS = std::clamp(d.okresS, Limity::MIN_OKRES_S, Limity::MAX_OKRES_S);
    m_oknoSymulacji = std::clamp(d.oknoSymulacji, Limity::MIN_OKNO_SYMULACJI, Limity::MAX_OKNO_SYMULACJI);
}

ZegarSymulacji::Dane ZegarSymulacji::getDane() const {
    return Dane{
        m_interwalMs,
        m_okresS,
        m_oknoSymulacji
    };
}

int ZegarSymulacji::obliczOkresDyskretny() const {
    int probki = static_cast<int>(std::round(m_okresS * 1000.0 / m_interwalMs));
    return std::max(1, probki);
}

















/*int ZegarSymulacji::getProbkiOkna() const {
    int probki = static_cast<int>(std::round(m_oknoSymulacji * 1000.0 / m_interwalMs));
    return std::max(1, probki);
}*/