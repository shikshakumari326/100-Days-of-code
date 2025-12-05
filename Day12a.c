// Write a program to calculate library fine based on late days as follows:

#include <stdio.h>

int main(){
    int days,fine;
    printf("Enter Number of days\n");
    scanf("%d",&days);
    if(days<5)
        fine = 2*days;
    else if(days>=5&&days<10)
        fine = 4*days;
    else if(days>10&&days<=20)
        fine = 6*days;
    else
      {printf("Member Ship cancelled\n");
        printf("Fine is %d",days*20);
        return 0;
    }  

    printf("Fine = %d" ,fine);
    
    return 0;
}