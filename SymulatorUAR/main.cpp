#include "Uslugi.h"


#define MAIN
//#define DEBUG

#ifdef DEBUG
#include "TestyJednostkowe.h"

int main()
{
	//WszystkieTesty::uruchomWszystkieNasze();
	Testy::uruchomWszystkie();
}
#endif


#ifdef MAIN
#include "mainwindow.h"
#include <QApplication>

int main(int argc, char* argv[])
{
	QApplication a(argc, argv);
	MainWindow w;
	w.show();
	return QApplication::exec();
}


#endif










