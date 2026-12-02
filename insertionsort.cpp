#include "insertionsort.h"

/* I.4. Сортировка вставками */
void insertionSort(int* Mass, int n) {
    for (int i = 0; i < n - 1; i++) {
        int x = Mass[i + 1];
        int j = 0;
        while (j <= i && Mass[j] <= x)
            j++;
        for (int k = i + 1; k > j; k--)
            Mass[k] = Mass[k - 1];
        Mass[j] = x;
    }
}
