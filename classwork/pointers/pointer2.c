#include <stdio.h>
//Dizi İsimleri Aslında Birer Adrestir
//int arr[] ile int *arr yazımı fonksiyon parametresinde  aynı şeyi ifade eder. 
//İkisi de "bana bir tam sayı adresi gelecek" demektir.
void multipleArrayByTwo(int arr[] , int size){
    for(int i = 0 ; i < size ; i++){
        arr[i] = arr[i] * 2;
    }
}

void printArray(int arr[] , int size){
    for(int i = 0 ; i < size ; i++){
        printf("%d\t" , arr[i]);
    }
    printf("\n");
}

int main(){

    int numbers[] = {5 , 10 , 15 , 20 , 25};

    int n = sizeof(numbers) / sizeof(numbers[0]);

    printf("before function call:  ");
    printArray(numbers , n);

    multipleArrayByTwo(numbers , n);

    printf("after function call:  ");
    printArray(numbers , n);

    return 0 ;
}