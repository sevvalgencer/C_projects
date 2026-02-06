#include <stdio.h>

void printArray(int arr[] , int size){

    for(size_t i = 0 ; i < size ; i++){

        printf("%d\n" , arr[i]); //printf for un içinde olduğu için birden fazla çıktı olucak
    }
    printf("\n");

}

int main(){

    int numbers[] ={1 , 2 , 3 , 4 , 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printArray(numbers , size);

    return 0;
}
