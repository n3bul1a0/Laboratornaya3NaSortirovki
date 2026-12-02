#include <stdio.h>
#include "simplesort.h"

int main()
{
    int Mass[10] = {1, 6, 7, 3, 9, 4, 5, 2, 8, 10};
    simplesort(Mass, 10);
    for (int i = 0; i < 10; i++){
        printf("%d ", Mass[i]);
    }
}
