#include <stdio.h>
int main(){

   
    int base , exponent;
    int result= 1;

    printf("enter base:");
    scanf("%d" , &base);

    printf("enter exponent:");
    scanf("%d" , &exponent);

    for(int i = 1 ; i <= exponent ; i++){

        result *= base;

    }

    printf("%d^%d = %d" , base , exponent , result);




}