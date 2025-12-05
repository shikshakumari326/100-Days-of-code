// Write a program to calculate the area and circumference of a circle given its radius.

#include <stdio.h>

int main(){
    double r;
    printf("Enter radius \n");
    scanf("%lf",&r);
    printf("Area = %lf\n", 3.1415929*r*r);
    printf("Premeter = %.4lf\n", 3.1415929*r*2);
    return 0;
}