#include <stdio.h>
int main(){

    int i , j , k , num ;

    printf("enter a number:");
    scanf("%d" , &num);

    for(i = 1 ; i <= num ; i++){

        for(j = 1 ; j <= num - i ; j++){

            printf(" ");

        }

        for(k = 1 ; k <= i ; k++){

            printf("%s" , "*");

        }

    printf("\n");
    
    }
}