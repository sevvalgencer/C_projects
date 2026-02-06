#include <stdio.h>
int main(){

    int i = 2;
    int number , sum=0 ;

    while(i <= 5){
        printf("enter an integer:");
        scanf("%d" , &number);

        sum = sum + number;
        i = i + 2;
        

    }
    printf("total = %d\n" , sum);
}