#include <stdio.h>
int main () {

    int num ;

    printf("enter a num");
    scanf("%d" , &num );

    for(int i = 1 ; i<= num ; i++){

        for(int j = num ; i <= j ; j--){

            printf("%d" , i);
        }
        printf("\n");
    }
}