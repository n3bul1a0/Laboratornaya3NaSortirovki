#include "selectionsort.h"
#include "utils.h"

/* Алгоритм упорядочения выбором: Максимум меняем с последним, затем область поиска уменьшаем на 1 */

void selectionSort(int* Mass, int n) {
    for (int last = n - 1; last > 0; last--) {
        int imax = 0;
        for (int i = 1; i <= last; i++)
            if (Mass[i] > Mass[imax])
                imax = i;
        swap(&Mass[imax], &Mass[last]);
    }
}
