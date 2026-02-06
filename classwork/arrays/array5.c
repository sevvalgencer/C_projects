#include <stdio.h>
void main(){

    int dizi [5];

    for(size_t i = 0 ; i < 5 ; i++){

        dizi[i] = 0 ;
    }

    printf("%s%8s\n" , "element" , "value");

    for(size_t i = 0 ; i < 5 ; i++){
        printf("%7zu%8d\n" , i , dizi[i]);
    }
}