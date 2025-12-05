//Write a program to swap two numbers using a third variable.

#include <stdio.h>

int main(){
    int n1,n2;
    printf("Enter 2 number");
    scanf("%d %d",&n1,&n2);
    printf("n1= %d\n",n1);
    printf("n2= %d\n",n2);
    int n3=n1;
    n1=n2;
    n2=n3;
    printf("After Swap: %d %d",n1,n2);


    return 0;
}