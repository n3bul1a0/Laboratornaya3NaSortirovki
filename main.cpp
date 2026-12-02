#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"
#include "simplesort.h"
#include "exchangesort.h"
#include "insertionsort.h"
#include "selectionsort.h"

    int main() {
    const int N = 10;
    int src[N], Mass[N];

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

    return 0;
}