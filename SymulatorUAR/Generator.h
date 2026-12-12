#pragma once

class Generator {
public:
    struct Limity{
        static constexpr double MIN_AMPLITUDA = 0.0;
        static constexpr double MAX_AMPLITUDA = 100.0;
        static constexpr int MIN_PROBKI = 1;
        static constexpr double MIN_SKLADOWA_STALA = -100.0;
        static constexpr double MAX_SKLADOWA_STALA = 100.0;
        static constexpr double MIN_WYPELNIENIE = 0.0;
        static constexpr double MAX_WYPELNIENIE = 1.0;
    };

    enum class Typ {
        prostokat,sinus
    };

    struct Dane {
        double amplituda;
        int probki;
        double skladowaStala;
        double  wypelnienie;
        Typ typ;
    };

  
    virtual ~Generator() = default;

    virtual void setGenerator(const Dane& d);
    virtual Dane getDane() const = 0;

    virtual double symuluj() = 0;
    
    
    void reset();

protected:
    double m_amplituda = 1.0;
    int m_probki = 200;
    double m_skladowaStala = 0.0;
    int krok = 0;

    Generator() = default;
    explicit Generator(const Dane& d);
};

class GeneratorSinusoidalny : public Generator {
public:
    GeneratorSinusoidalny() = default;
    explicit GeneratorSinusoidalny(const Dane& d);
    Dane getDane() const override;
    double symuluj() override;
};

class GeneratorProstokatny : public Generator {
public:
    GeneratorProstokatny() = default;
    explicit GeneratorProstokatny(const Dane& d);

    void setGenerator(const Dane& d) override;
    Dane getDane() const override;
    double symuluj() override;

private:
    double m_wypelnienie = 0.5;
};


