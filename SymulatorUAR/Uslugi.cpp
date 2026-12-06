#include "Uslugi.h"




void Uslugi::setGenerator(Generator::Dane& dane) {
	m_generator.setGenerator(dane);
};



void Uslugi::resetWszystko() {
	m_generator.reset();
	m_prostyUAR.reset();
}