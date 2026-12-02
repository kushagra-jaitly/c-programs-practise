#include <stdio.h>
// Write a C program to input two 3 × 3 matrices and compute their multiplication. Display the resulting matrices.

int main(){
    int i, j, k, a[3][3], b[3][3], mult[3][3];
    printf("start entering the elements of the first matrix (3 x 3): \n");
    for (i = 0;i < 3;i++)
    {
        for (j = 0; j< 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("start entering the elements of the second matrix (3 x 3) now: \n");
    for (i = 0;i < 3; i++)
    {
        for (j = 0; j< 3; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0;i < 3; i++)
    {
        for (j = 0; j< 3; j++)
        {
            mult[i][j] = 0;
            for (k = 0; k < 3; k++)
            {
                mult[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("product of the two matrices: \n");
    for (i=0; i < 3; i++)
    {
        for (j=0; j < 3; j++)
        {
            printf("%d \t", mult[i][j]);
        }
        printf("\n");
    }
    return 0;
}   