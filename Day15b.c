// Write a program to reverse a given number.


#include <stdio.h>

int main(){
    long n,rev=0;
    printf("Enter the number to be reversed\n");
    scanf("%ld",&n);
    while (n!=0)
    {
        rev= rev*10+(n%10);
        n/=10;
    }
    printf("Reversed: %ld",rev);

    return 0;
}