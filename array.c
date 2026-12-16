#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#define SIZE 57
void run_array(void)
{
    int R[SIZE];
    int count = 0;
    printf("\nМассив R (57 элементов):\n");
    for (int i = 0; i < SIZE; i++)
    {
        R[i] = rand() % 101 - 50;
        printf("%5d", R[i]);
        if (R[i] % 3 == 0)
        {
            count++;
        }
    }
    printf("\n\nКоличество элементов массива, "
           "кратных трем: %d\n", count);
}