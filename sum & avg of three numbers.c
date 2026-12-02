#include <stdio.h>
// Write a program to calculate the sum and average of three numbers by taking input from the user.

int main(){
    float a, b, c, sum, avg;
    printf(" enter the first number");
    scanf("%f", &a);
    printf("enter the second number");
    scanf("%f", &b);
    printf("enter the third nunmber");
    scanf("%f", &c);
    sum = a + b + c;
    avg = sum / 3;
    printf(" SUM: %f \n AVG: %f", sum,  avg);
    return 0;
} 


