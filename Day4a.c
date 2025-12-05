// Write a program to swap two numbers without using a third variable.


#include <stdio.h>

int main() {
    int n, m;

    printf("Enter two numbers: ");
    scanf("%d %d", &n, &m);
    n+= m;
    m=n-m;
    n = n - m;

    printf("After swapp: %d %d\n", n, m);

    return 0;
}
