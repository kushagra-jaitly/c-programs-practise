#include <stdio.h>
// Write a C program to input two 3 × 3 matrices and compute their sum and difference. Display the resulting matrices.

int main(){
    int i, j, a[3][3], b[3][3], sum[3][3], diff[3][3];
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
            sum[i][j] = a[i][j] + b[i][j];
            diff[i][j] = a[i][j] - b[i][j];
        }
    }

    printf("The sum of the given matrices: \n");
    for (i=0; i < 3; i++)
    {
        for (j=0; j < 3; j++)
        {
            printf("%d \t", sum[i][j]);
        }
        printf("\n");
    }

    printf("The difference between the given matrices: \n");
    for (i=0; i < 3; i++ )
    {
        for (j = 0; j<3; j++)
        {
            printf("%d \t", diff[i][j]);
        }
        printf("\n");
    }

    return 0;
}   