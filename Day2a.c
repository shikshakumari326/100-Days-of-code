// Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

#include <stdio.h>

int main(){
    int l,b;
    printf("Enter length and breath of retriangle \n");
    scanf("%d %d",&l,&b);
    int p=2*(l+b);
    int area=l*b;
    printf("Area = %d \n", area);
    printf("Premeter = %d \n", p);

    return 0;
}