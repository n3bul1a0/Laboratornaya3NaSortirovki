#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"
#include "simplesort.h"
#include "exchangesort.h"
#include "insertionsort.h"
#include "selectionsort.h"
#include "mergesort.h"


    int main() {
    const int N = 10;
        int src[N], Mass[N], Aux[N];

    srand(time(NULL));
    generateRandomMas(src, N);

    printf("Ishodniy Mass:       ");
    printMas(src, N);

    copyMas(src, Mass, N);
    simplesort(Mass, N);
    printf("Simple Sort: ");
    printMas(Mass, N);

    copyMas(src, Mass, N);
    exchangesort(Mass, N);
    printf("Exchange Sort:   ");
    printMas(Mass, N);

    copyMas(src, Mass, N);
    insertionSort(Mass, N);
    printf("Sortirovka vstavkami: ");
    printMas(Mass, N);

    copyMas(src, Mass, N);
    selectionSort(Mass, N);
    printf("Sortirovka viborom: ");
    printMas(Mass, N);

    copyMas(src, Mass, N);
    mergesort(Mass, Aux, 0, N - 1);
    printf("Sortirovka sliyaniem: ");
    printMas(Mass, N);

    return 0;
}