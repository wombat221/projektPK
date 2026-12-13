QT += widgets printsupport
Qt += charts
CONFIG += c++17
win32:*-g++*: QMAKE_CXXFLAGS += -Wa,-mbig-obj
# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Generator.cpp \
    KonfiguracjaJSON.cpp \
    ModelARX.cpp \
    ProstyUAR.cpp \
    RegulatorPID.cpp \
    TestyJednostkowe.cpp \
    Uslugi.cpp \
    ZegarSymulacji.cpp \
    main.cpp \
    mainwindow.cpp \
    UstawieniaARX.cpp \
    qcustomplot.cpp

HEADERS += \
    Generator.h \
    KonfiguracjaJSON.h \
    ModelARX.h \
    ProstyUAR.h \
    RegulatorPID.h \
    TestyJednostkowe.h \
    Uslugi.h \
    ZegarSymulacji.h \
    json.hpp \
    mainwindow.h \
    UstawieniaARX.h \
    qcustomplot.h

FORMS += \
    UstawieniaARX.ui \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

