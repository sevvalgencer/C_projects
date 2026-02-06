#include <stdio.h>

int fibonacci(int number){

    if(number==0)
    return 0 ;

    if(number==1)
    return 1;

    else
    return fibonacci(number-1) + fibonacci(number-2);
}

int main(){

    for(size_t i = 0 ; i <= 10 ; i++ ){

        printf("%d-" , fibonacci(i));
    }
}