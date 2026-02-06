#include <stdio.h>

void modifyArray(int arr[] , int size){

    for(size_t i = 0 ; i < size ; i++){

        arr[i] *= 2 ;
    }
}

int main(){

    int numbers[] = {1 , 2 , 3 , 4 , 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("original array: ");
    for(size_t i = 0 ; i < size ; i++){
        printf("%d - " , numbers[i]);
    }

    modifyArray(numbers , size);

    printf("modify array: ");
    for(size_t i = 0 ; i < size ; i++){
        printf("%d - " , numbers[i]);
    }

    return 0;
}