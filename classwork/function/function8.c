#include <stdio.h>
#include <stdlib.h>

int main (void){

    printf("enter a seed = ");
    int seed = 0 ;
    scanf("%d" , &seed);

    srand(seed);

    for(int i = 1 ; i <= 10 ; i++){

        printf("%d\t" , 1 + (rand() % 6));
    }
}