#include <stdio.h>
void main(){

    int n[4] = {2 , 3 , 5 , 7};

    for(size_t i = 0 ; i < 4 ; i++){

        n[i] = n[i] * n[i];
    }

    printf("%s%8s\n" , "element" , "value");

    for(size_t i = 0 ; i < 4 ; i++){
        printf("%7zu%8d\n" , i , n[i]);
    }
}