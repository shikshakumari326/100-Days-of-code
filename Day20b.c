// Write a program to find the 1’s complement of a binary number and print it.

#include<stdio.h>
#include<string.h>

int main(){
    char bin[100];
    printf("Enter a binary number: ");
    scanf("%s", bin);

    for(int i=0;i<100;i++)
    {
        if(bin[i]=='1')
        {
            bin[i]='0';
        }
        else if(bin[i]=='0')
        bin[i]='1';
    }

     printf("1's complement: %s\n", bin);

    return 0;


}