#include "mergesort.h"

/* Слияние серий Mass[a..c] и Mass[c+1..b] в Aux[a..b], затем копия в Mass.*/

static void merge(int* Mass, int* Aux, int a, int c, int b) {
    int i = a;
    int j = c + 1;
    for (int k = a; k <= b; k++) {
        if (i > c) {
            Aux[k] = Mass[j];
            j++;
        } else if (j > b) {
            Aux[k] = Mass[i];
            i++;
        } else if (Mass[i] <= Mass[j]) {
            Aux[k] = Mass[i];
            i++;
        } else {
            Aux[k] = Mass[j];
            j++;
        }
    }
    for (int k = a; k <= b; k++)
        Mass[k] = Aux[k];
}

void mergesort(int* Mass, int* Aux, int a, int b) {
    if (a >= b)
        return;
    int c = (a + b) / 2;
    mergesort(Mass, Aux, a, c);
    mergesort(Mass, Aux, c + 1, b);
    merge(Mass, Aux, a, c, b);
}
