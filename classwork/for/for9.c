#include <stdio.h>

int main(){

    int width;

    printf("enter a num: ");
    scanf("%d" , &width );

    for(int i = 1 ; i <= width ; i++){

        for(int j = 1 ; j <= width-i ; j++){

            printf(" ");

        }
        for(int k = 1 ; k <= i ; k++){

            printf("%s" , "* ");
        }

    printf("\n");

    }

    for(int i = 1 ; i < width ; i++){

        for(int j = 1 ; j <= i ; j++ ){

            printf(" ");

        }
        for(int k = 1 ; k <= width - i ; k++ ){

            printf("%s" , "* ");

        }

    printf("\n");

    }
 

}