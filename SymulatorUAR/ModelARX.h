#pragma once
#include <deque>
#include <random>
#include <vector>

class ModelARX {
public:
    struct Limity {
        static constexpr double MIN_U = -100.0;
        static constexpr double MAX_U = 100.0;
        static constexpr double MIN_Y = -100.0;
        static constexpr double MAX_Y = 100.0;

        static constexpr int MIN_OPOZNIENIE = 1;
        static constexpr int MAX_OPOZNIENIE = 20;
        static constexpr double MIN_ZAKLOCENIA = 0.0;
        static constexpr double MAX_ZAKLOCENIA = 0.1;

        static constexpr double MIN_WSPOLCZYNNIK = -2.0;
        static constexpr double MAX_WSPOLCZYNNIK = 2.0;
    };
    struct Dane {
        std::vector<double> wspolczynnikiA;
        std::vector<double> wspolczynnikiB;
        int opoznienie;
        double zaklocenia;
        double uMin;
        double uMax;
        double yMin;
        double yMax;
        bool czyOgraniczenieU;
        bool czyOgraniczenieY;
    };

 
    ModelARX() = default;
    explicit ModelARX(const Dane& d);
    ModelARX(std::vector<double> a, std::vector<double> b, int opoznienie = 1, double odchylenie = 0.0);

    void setModel(const Dane& d);
    Dane getDane() const;

    double symuluj(double sygWe);
    void reset();


    double getUmin() const { return m_uMin; }
    double getUmax() const { return m_uMax; }
    double getYmin() const { return m_yMin; }
    double getYmax() const { return m_yMax; }
    bool czyOgraniczenieU() const { return m_czyOgraniczenieU; }
    bool czyOgraniczenieY() const { return m_czyOgraniczenieY; }
    int getOpoznienie() const { return m_opoznienie; }
    double getZaklocenia() const { return m_zaklocenia; }
    std::vector<double> getWspolczynnikiA() const { return m_WspolczynnikiA; }
    std::vector<double> getWspolczynnikiB() const { return m_WspolczynnikiB; }
    double getOstatnieWyjscie() const { return m_buforWyjscia.empty()  ? throw std::logic_error("brak buforu wyjscia") : m_buforWyjscia[0]; }

private:
    double m_uMin = -10.0;
    double m_uMax = 10.0;
    double m_yMin = -10.0;
    double m_yMax = 10.0;

    std::vector<double> m_WspolczynnikiA = { -0.4 };
    std::vector<double> m_WspolczynnikiB = { 0.6 };

    int m_opoznienie = 1;
    double m_zaklocenia = 0.0;

    bool m_czyOgraniczenieU = true;
    bool m_czyOgraniczenieY = true;

    std::deque<double> m_buforWejscia = { 0.0, 0.0 };
    std::deque<double> m_buforWyjscia = { 0.0 };
    std::mt19937 gen_plos;

    double Zaklocenie();
};