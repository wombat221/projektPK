#include "RegulatorPID.h"
#include <algorithm>

RegulatorPID::RegulatorPID(const Dane& d) {
    setRegulator(d);
}

RegulatorPID::RegulatorPID(double k, double Ti, double d) {
    setRegulator(Dane{ k, Ti, d, m_typCalkowania });
}

void RegulatorPID::setRegulator(const Dane& d) {
    if (m_typCalkowania != d.typCalkowania) {
        if (m_typCalkowania == TypCalkowania::PrzedSuma) {
            if (m_stalaCalkTi > 0.0) {
                m_sumaUchyb /= m_stalaCalkTi;
            }
            else {
                m_sumaUchyb = 0.0;
            }
        }
        else {
            m_sumaUchyb *= m_stalaCalkTi;
        }
        m_typCalkowania = d.typCalkowania;
    }

    m_wzmocnienieK = std::clamp(d.wzmocnienieK, Limity::MIN_K, Limity::MAX_K);
    m_stalaCalkTi = std::clamp(d.stalaCalkTi, Limity::MIN_TI, Limity::MAX_TI);
    m_stalaRoznD = std::clamp(d.stalaRoznD, Limity::MIN_TD, Limity::MAX_TD);
}

RegulatorPID::Dane RegulatorPID::getDane() const {
    return Dane{
        m_wzmocnienieK,
        m_stalaCalkTi,
        m_stalaRoznD,
        m_typCalkowania
    };
}

void RegulatorPID::resetPamiecCalki() {
    m_sumaUchyb = 0.0;
    m_poprzedniUchyb = 0.0;
}

void RegulatorPID::reset() {
    resetPamiecCalki();
    m_proporcjonalnaP = 0.0;
    m_calkujacaI = 0.0;
    m_rozniczkujacaD = 0.0;
    m_sumaSkladowychU = 0.0;
}

double RegulatorPID::symuluj(double sygWe) {
    m_proporcjonalnaP = m_wzmocnienieK * sygWe;

    if (m_stalaCalkTi <= 0.0) {
        m_calkujacaI = 0.0;
    }
    else {
        if (m_typCalkowania == TypCalkowania::PrzedSuma) {
            m_sumaUchyb += sygWe;
            m_calkujacaI = (1.0 / m_stalaCalkTi) * m_sumaUchyb;
        }
        else {
            m_sumaUchyb += (sygWe / m_stalaCalkTi);
            m_calkujacaI = m_sumaUchyb;
        }
    }

    m_rozniczkujacaD = m_stalaRoznD * (sygWe - m_poprzedniUchyb);
    m_poprzedniUchyb = sygWe;

    m_sumaSkladowychU = m_proporcjonalnaP + m_calkujacaI + m_rozniczkujacaD;

    return m_sumaSkladowychU;
}