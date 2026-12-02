#include "exchangesort.h"
#include "utils.h"

/* I.2. Обменная сортировка */
void exchangesort(int* Mass, int n) {
    for (int i = 0; i < n - 1; i++) {
        int j = i + 1;
        while (j > 0 && Mass[j - 1] > Mass[j]) {
            swap(&Mass[j - 1], &Mass[j]);
            j--;
        }
    }
}
