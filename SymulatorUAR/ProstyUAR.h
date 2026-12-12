#pragma once
#include "ModelARX.h"
#include "RegulatorPID.h"



class ProstyUAR {
private:	
	ModelARX m_modelARX;
	RegulatorPID m_regulatorPID;
public:
	ProstyUAR() = default;
	ProstyUAR(const ModelARX& modelARX,const RegulatorPID& regulatorPID) :
		m_modelARX(modelARX),
		m_regulatorPID(regulatorPID) {};
	

	ModelARX& getModelARX() { return m_modelARX; };
	RegulatorPID& getRegulator() { return m_regulatorPID; };
	
	const ModelARX& getModelARX() const { return m_modelARX; };
	const RegulatorPID& getRegulator() const { return m_regulatorPID; };
	



	double symuluj(double sygWe);
	

	void reset();
	
};
