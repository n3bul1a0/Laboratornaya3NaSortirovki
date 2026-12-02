TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        exchangesort.cpp \
        insertionsort.cpp \
        main.cpp \
        selectionsort.cpp \
        simplesort.cpp \
        utils.cpp

HEADERS += \
    exchangesort.h \
    insertionsort.h \
    selectionsort.h \
    simplesort.h \
    utils.h
