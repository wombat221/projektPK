

#define MAIN
<<<<<<< HEAD

=======
//#define DEBUG
>>>>>>> 91ff8df1a707ef902718b311d8449648a1595c92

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










