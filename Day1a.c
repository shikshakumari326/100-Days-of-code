//Q1: Write a program to input two numbers and display their sum.

#include <stdio.h>

int main()
{
   double a, b;
   printf("Enter two numbers\n");
    scanf("%lf %lf", &a, &b);

    printf("Sum = %lf\n", a + b);

    return 0;
}