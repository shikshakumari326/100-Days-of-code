// Write a program to input two numbers and display their sum, difference, product, and quotient

#include <stdio.h>
int main(){
       int a, b;
       printf("Enter two numbers\n");
    scanf("%d %d", &a, &b);

    printf("Sum = %d\n", a + b);
    printf("Diff= %d\n", a - b);
    printf("Product = %d\n", a * b);
    if(b==0)
    {
        printf("Error , divisor can not be zero");
        return 0;
    }
    else 
    printf("Quotient = %d\n", a /b);

    return 0;

}