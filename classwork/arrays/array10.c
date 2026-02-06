#include <stdio.h>

int calculateSum(int arr[] , int size){

    int sum = 0;

    for(size_t i = 0 ; i < size ; i++){

        sum += arr[i];

    }
    return sum;

}

int main(){

    int numbers[5] = {1 , 2 , 3 , 4 , 5};

    int result = calculateSum(numbers , 5);

    printf("sum of array: %d" , result);
    return 0;
}