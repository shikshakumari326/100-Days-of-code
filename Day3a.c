// Write a program to convert temperature from Celsius to Fahrenheit.


#include <stdio.h>

int main(){
    double c;
    printf("Enter temprature in celsius\n");
    scanf("%lf",&c);
    printf("Fahrenheit = %.2lf" ,((9.0/5) * c) + 32);

    return 0;
}