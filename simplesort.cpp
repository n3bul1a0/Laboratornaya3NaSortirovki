#include "simplesort.h"

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

/* I.2. Простейшая сортировка */
void simplesort(int *Mass, int n) {
    int i = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            swap(&Mass[i], &Mass[i + 1]);
            i = 0;
        } else {
            i++;
        }
    }
}
