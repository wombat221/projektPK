#include "ProstyUAR.h"
#include <stdexcept>

double ProstyUAR::symuluj(double SygWe) {
	double uchyb = SygWe - m_modelARX.getOstatnieWyjscie();
	double wyjscieRegulatora = m_regulatorPID.symuluj(uchyb);
	return m_modelARX.symuluj(wyjscieRegulatora);
}

