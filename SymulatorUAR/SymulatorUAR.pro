QT += widgets
Qt += charts
CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Generator.cpp \
    KonfiguracjaJSON.cpp \
    ModelARX.cpp \
    ParametrySymulacji.cpp \
    ProstyUAR.cpp \
    RegulatorPID.cpp \
    TestyJednostkowe.cpp \
    Uslugi.cpp \
    main.cpp \
    mainwindow.cpp \
    UstawieniaARX.cpp

HEADERS += \
    Generator.h \
    KonfiguracjaJSON.h \
    ModelARX.h \
    ParametrySymulacji.h \
    ProstyUAR.h \
    RegulatorPID.h \
    TestyJednostkowe.h \
    Uslugi.h \
    json.hpp \
    mainwindow.h \
    UstawieniaARX.h

FORMS += \
    UstawieniaARX.ui \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

