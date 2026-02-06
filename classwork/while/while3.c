#include <stdio.h>
int main(){

    int number;

    printf("please enter a number :");
    scanf("%d" , &number );

    while(number <=5 ){
        printf("enter your number : %d\n " , number);
        
        printf("enter another a number:");
        scanf("%d" , &number);
        

    }
    printf("exit");

    return 0;
}