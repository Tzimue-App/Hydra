QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++11

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    ClassAlgoChoice.cpp \
    ClassChampion.cpp \
    ClassChampionGen.cpp \
    ClassTeam.cpp \
    SerAlgo.cpp \
    SerApp.cpp \
    SerDraft.cpp \
    SerError.cpp \
    SerSmallService.cpp \
    SerXml.cpp \
    championinfo.cpp \
    draftwindow.cpp \
    main.cpp \
    mainmenuwindow.cpp \
    matchupwindow.cpp \
    tinyxml2.cpp

HEADERS += \
    ClassAlgoChoice.h \
    ClassChampion.h \
    ClassChampionGen.h \
    ClassTeam.h \
    SerAlgo.h \
    SerApp.h \
    SerDraft.h \
    SerError.h \
    SerSmallService.h \
    SerXml.h \
    TFE.h \
    championinfo.h \
    draftwindow.h \
    mainmenuwindow.h \
    matchupwindow.h \
    tinyxml2.h

FORMS += \
    championinfo.ui \
    draftwindow.ui \
    mainmenuwindow.ui \
    matchupwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES +=
