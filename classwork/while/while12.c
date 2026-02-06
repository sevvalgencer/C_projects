#include <stdio.h>
int main(void){

    int number;
    int i = 1 ;
    int fact = 1;

    printf("enter a number:");
    scanf("%d" , &number);

    while(i<=number){

        fact = fact * i;
        i++;

    }

    printf(" the %d!=%d " , number, fact);
}