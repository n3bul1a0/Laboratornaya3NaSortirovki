#include <stdio.h>
#include "exchangesort.h"

int main()
{
    int Mass[10] = {1, 6, 7, 3, 9, 4, 5, 2, 8, 10};
    exchangesort(Mass, 10);
    for (int i = 0; i < 10; i++){
        printf("%d ", Mass[i]);
    }
}
