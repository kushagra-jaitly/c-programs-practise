#include <stdio.h>
// Write a C program to construct an (n × n) matrix in which all the elements are entered by the user using a two-dimensional array.

int main(){
    int i, j, n, a[10][10];
    printf("enter the order 'n' of the matrix: ");
    scanf("%d", &n);
    printf("start entering the elements of the matrix (%d x %d): \n", n, n);
    for (i = 0;i < n;i++)
    {
        for (j = 0; j< n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0;i < n; i++)
    {
        for (j = 0;j < n; j++)
        {
            printf("%d \t ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
} 

