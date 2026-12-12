#pragma once

class RegulatorPID {
public:
    struct Limity {
        static constexpr double MIN_K = 0.0;
        static constexpr double MAX_K = 100.0;
        static constexpr double MIN_TI = 0.0;
        static constexpr double MAX_TI = 100.0;
        static constexpr double MIN_TD = 0.0;
        static constexpr double MAX_TD = 100.0;
    };
    enum class TypCalkowania {
        PrzedSuma,
        PodSuma
    };

    struct Dane {
        double wzmocnienieK;
        double stalaCalkTi;
        double stalaRoznD;
        TypCalkowania typCalkowania;
    };

    RegulatorPID() = default;
    explicit RegulatorPID(const Dane& d);
    RegulatorPID(double k, double Ti = 0.0, double d = 0.0);

    void setRegulator(const Dane& d);
    Dane getDane() const;

    double symuluj(double sygWe);
    void resetPamiecCalki();
    void reset();

    double getwzmocnienieK() const { return m_wzmocnienieK; }
    double getstalaCalkiTi() const { return m_stalaCalkTi; }
    double getstalaRoznD() const { return m_stalaRoznD; }
    TypCalkowania getTypCalkowania() const { return m_typCalkowania; }

    double getProporcjonalnaP() const { return m_proporcjonalnaP; }
    double getCalkujacaI() const { return m_calkujacaI; }
    double getRozniczkujacaD() const { return m_rozniczkujacaD; }
    double getSumaSkladowychU() const { return m_sumaSkladowychU; }

private:
    double m_wzmocnienieK = 0.5;
    double m_stalaCalkTi = 5.0;
    double m_stalaRoznD = 0.0;
    TypCalkowania m_typCalkowania = TypCalkowania::PrzedSuma;

    double m_sumaUchyb = 0.0;
    double m_poprzedniUchyb = 0.0;

    double m_proporcjonalnaP = 0.0;
    double m_calkujacaI = 0.0;
    double m_rozniczkujacaD = 0.0;
    double m_sumaSkladowychU = 0.0;
};