#pragma once

#include <optional>;


class Generator {
public:

	enum class Typ {
		sinus, prostokat
	};

	struct Dane{
		double amplituda;
		int probki;
		double skladowaStala;
		std::optional<double> wypelnienie;
		Typ typ;
	};

	
	
private:
	Dane m_dane{1.0,200,0.0,0.5,Typ::prostokat};
	int krok = 0;
public:
	double generujSygnal();

	Generator() = default;
	
	Generator(const Dane& dane) {
		setGenerator(dane);
	};

	void setGenerator(const Dane& d);
	void setTyp(Typ typ);



	Dane& getDane() const;


	void reset() { krok = 0 ;};
	
};

Generator gen({ 1.0, 200, 0.0, 0.5, Generator::Typ::prostokat }); 


