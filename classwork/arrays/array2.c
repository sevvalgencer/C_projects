#include <stdio.h>
#include <math.h>

int main(void){

     int array1[5] = {223 , 34 , 1 , -100 , 3 };

     int sum = 0 ;

     for(size_t i = 0 ; i < 5 ; i++){

        sum += array1[i];
     }

     printf("the sum is %d" , sum);
}