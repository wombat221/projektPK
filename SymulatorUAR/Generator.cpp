#include "Generator.h"
#include <cmath>
#include <algorithm>

constexpr double Pi = 3.14159265359;


Generator::Generator(const Dane& d) {
	setGenerator(d);
}

void Generator::setGenerator(const Dane& d) {
	m_dane = d;
}


double Generator::generujSygnal() {
	double wynik = 0.0;
	if (m_dane.typ == Typ::prostokat) {
		if (krok < m_dane.wypelnienie * m_dane.probki) {
			wynik = m_dane.amplituda + m_dane.skladowaStala;
		}
		else {
			wynik = m_dane.skladowaStala;
		}
	}
	else {
		wynik = m_dane.amplituda * std::sin(krok / static_cast<double>(m_dane.probki) * 2 * Pi) + m_dane.skladowaStala;
	}
	krok = (krok + 1) % m_dane.probki;
	return wynik;
}











