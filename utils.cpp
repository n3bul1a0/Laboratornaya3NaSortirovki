#include "utils.h"
#include <stdio.h>
#include <stdlib.h>


void printMas(int* mas, int num) {
    for (int i = 0; i < num; i++)
        printf("%d ", mas[i]);
    printf("\n");
}

void generateRandomMas(int* mas, int num) {
    for (int i = 0; i < num; i++)
        mas[i] = 1 + rand() % 100;
}

void copyMas(int* from, int* to, int num) {
    for (int i = 0; i < num; i++)
        to[i] = from[i];
}

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}
