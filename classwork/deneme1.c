#include <stdio.h>

int main(void) {

   int width = 5;
   
  for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= i ; j++){
                printf("%s" , "*");
            }
            printf("\n");
        }
} 
