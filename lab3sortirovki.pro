TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        exchangesort.cpp \
        insertionsort.cpp \
        main.cpp \
        mergesort.cpp \
        selectionsort.cpp \
        simplesort.cpp \
        utils.cpp

HEADERS += \
    exchangesort.h \
    insertionsort.h \
    mergesort.h \
    selectionsort.h \
    simplesort.h \
    utils.h
