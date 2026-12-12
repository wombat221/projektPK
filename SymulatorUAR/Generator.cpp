#include "Generator.h"
#include <algorithm>
#include <cmath>

constexpr double Pi = 3.14159265359;


Generator::Generator(const Dane& d) {
    Generator::setGenerator(d);
}

void Generator::setGenerator(const Dane& d) {
    m_amplituda = std::clamp(d.amplituda, Limity::MIN_AMPLITUDA,Limity::MAX_AMPLITUDA);
    m_probki = std::max(Limity::MIN_PROBKI, d.probki);
    m_skladowaStala = std::clamp(d.skladowaStala, Limity::MIN_SKLADOWA_STALA, Limity::MAX_SKLADOWA_STALA);
}

Generator::Dane Generator::getDane() const {
    return Dane{
        m_amplituda,
        m_probki,
        m_skladowaStala,
    };
}

void Generator::reset() {
    krok = 0;
}


GeneratorSinusoidalny::GeneratorSinusoidalny(const Dane& d) : Generator(d) {}

Generator::Dane GeneratorSinusoidalny::getDane() const {
    Dane d = Generator::getDane();
    d.typ = Generator::Typ::sinus;
    return d;
}


double GeneratorSinusoidalny::symuluj() {
    double wynik = m_amplituda * std::sin(krok / static_cast<double>(m_probki) * 2 * Pi) + m_skladowaStala;
    krok = (krok + 1) % m_probki;
    return wynik;
}



GeneratorProstokatny::GeneratorProstokatny(const Dane& d)
    : Generator(d),
    m_wypelnienie(std::clamp(d.wypelnienie, Limity::MIN_WYPELNIENIE, Limity::MAX_WYPELNIENIE)) {
}

double GeneratorProstokatny::symuluj() {
    double wynik = 0.0;
    if (krok < m_wypelnienie * m_probki) {
        wynik = m_amplituda + m_skladowaStala;
    }
    else {
        wynik = m_skladowaStala;
    }
    krok = (krok + 1) % m_probki;
    return wynik;
}



void GeneratorProstokatny::setGenerator(const Dane& d) {
    Generator::setGenerator(d);
    m_wypelnienie = std::clamp(d.wypelnienie, Limity::MIN_WYPELNIENIE, Limity::MAX_WYPELNIENIE);
}

Generator::Dane GeneratorProstokatny::getDane() const {
    Dane d = Generator::getDane();
    d.wypelnienie = m_wypelnienie;
    d.typ = Generator::Typ::prostokat;
    return d;
}