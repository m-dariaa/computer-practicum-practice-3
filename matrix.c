#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"
#define ROWS 5
#define COLS 7
void run_matrix(void)
{
    int Q[ROWS][COLS];
    int count = 0;
    printf("\nМатрица Q (5x7):\n");
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            Q[i][j] = rand() % 101 - 50;
            printf("%5d", Q[i][j]);
            if (Q[i][j] % 3 == 0)
            {
                count++;
            }
        }
        printf("\n");
    }
    printf("\nКоличество элементов матрицы, "
           "кратных трем: %d\n", count);
}