#include <stdio.h>
int main () {

 int i , j , num ;

    printf("enter a num");
    scanf("%d" , &num );

  for (i = 1 ; i <= num ; i++){

    for ( j = num ;  i <= j ; j--){

        printf("%s" , "*" );
    }

    printf("\n");
  }  

}

   