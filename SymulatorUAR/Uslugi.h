#pragma once
#include "ProstyUAR.h"
#include "ZegarSymulacji.h"
#include "Generator.h"





class Uslugi {
public:
	struct wynikiSymulacji
	{
		double zadana;
		double wyjscie;
		double uchyb;
		double proporcjonalnaP;
		double CalkujacaI;
		double rozniczkujacaD;
		double sterowanie;
	};

private:
	ProstyUAR  m_prostyUAR;
	Generator m_generator;
	ZegarSymulacji m_zegar;

public:


	void reset_ARX() { m_prostyUAR.getModelARX().reset(); }

	void resetPamiecCalki_PID() { m_prostyUAR.getRegulator().resetPamiecCalki(); }
	void reset_PID() { m_prostyUAR.getRegulator().reset(); }




	void setGenerator(Generator::Dane& D);

	
	void resetWszystko();
	

};


