#include <stdio.h>
int main(void){

    int base ;
    int exponent ;
    int i = 1;
    int result = 1 ;

    printf("enter a base");
    scanf("%d" , &base );

    printf("enter a exponent");
    scanf("%d" , &exponent);

    while(i<=exponent){

        result *= base;

        i++;
    }

    printf("result = %d" , result);

}