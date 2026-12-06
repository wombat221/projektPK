#pragma once
#include "ModelARX.h"
#include "RegulatorPID.h"
#include "Generator.h"



class ProstyUAR {
public: 

private:	
	ModelARX m_modelARX;
	RegulatorPID m_regulatorPID;
public:
	ProstyUAR(ModelARX modelARX, RegulatorPID regulatorPID) :
		m_modelARX(std::move(modelARX)),
		m_regulatorPID(std::move(regulatorPID)) {};
	

	ModelARX& getModelARX() { return m_modelARX; };
	RegulatorPID& getRegulator() { return m_regulatorPID; };
	
	const ModelARX& getModelARX() const { return m_modelARX; };
	const RegulatorPID& getRegulator() const { return m_regulatorPID; };
	



	double symuluj(double sygWe);
	

	void reset();
	
};
