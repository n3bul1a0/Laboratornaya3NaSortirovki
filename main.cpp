#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"
#include "simplesort.h"
#include "exchangesort.h"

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

    return 0;
}