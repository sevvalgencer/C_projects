#include <stdio.h>
int main(){

    int total =0;
    int average = 0;
    int num = 0;

    for(int i = 1 ; i <= 5; i++ ){

        printf("enter %d.th number:" , i);
        scanf("%d" , &num );

        total = total + num;

    }

    average = total / 10;
    printf("the average : %d" , average);
}