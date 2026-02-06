#include <stdio.h>
#include <stdlib.h>

int main(void){

    for(size_t i = 0 ; i < 10 ; i++){

        int rand_value = (rand() % 6) + 1 ;
        printf("%d\n" , rand_value);
    }

}
