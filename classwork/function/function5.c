#include <stdio.h>
int factorial(int number){

    int result = 1;
    for(size_t i = 1 ; i <= number ; i++){
        result *=i;
    }

    return result;

}
int main(void){

    printf("enter a number:");
    int number;
    scanf("%d" , &number);
    printf("the result is %d " , factorial(number));

    return 0;

}