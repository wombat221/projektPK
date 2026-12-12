#include "ProstyUAR.h"

double ProstyUAR::symuluj(double SygWe) {
	double uchyb = SygWe - m_modelARX.getOstatnieWyjscie();
	double wyjscieRegulatora = m_regulatorPID.symuluj(uchyb);
	return m_modelARX.symuluj(wyjscieRegulatora);
}

void ProstyUAR::reset() {
	m_modelARX.reset();
	m_regulatorPID.reset();
}