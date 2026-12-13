#pragma once
#include <qtimer.h>

class ZegarSymulacji : public  QObject{
  Q_OBJECT
public:
    struct Limity {
        static constexpr int MIN_INTERWAL_MS = 10;
        static constexpr int MAX_INTERWAL_MS = 200;

        static constexpr double MIN_OKRES_S = 0.0;
        static constexpr double MAX_OKRES_S = 100.0;

        static constexpr double MIN_OKNO_SYMULACJI = 1.0;
        static constexpr double MAX_OKNO_SYMULACJI = 30.0;
    };
    struct Dane {
        int interwalMs;
        double okresS;
        double oknoSymulacji;
    };
    explicit ZegarSymulacji(QObject* parent = nullptr);
    explicit ZegarSymulacji(const Dane& d,QObject* parent = nullptr);
   

    void setZegar(const Dane& d);
    Dane getDane() const;

    int obliczOkresDyskretny() const;
    int getProbkiOkna() const;

    void start(){
        timer.start(m_interwalMs);
    }

    void stop(){
        timer.stop();
    }

    void reset() {
        timer.stop();
        m_interwalMs = 50;
        m_okresS = 10.0;
        m_oknoSymulacji = 10.0;
    }

signals:
    void timeout();

private:
    int m_interwalMs = 50;
    double m_okresS = 10.0;
    double m_oknoSymulacji = 10.0;
    QTimer timer;
};



