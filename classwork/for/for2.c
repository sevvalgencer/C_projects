#include <stdio.h>
int main (){


    int number = 6;
    int result = 1;

    for (int i=1 ; i <=number ; i++){

        result *= i ;


    }

    printf("the factoriel is: %d" , result);
}