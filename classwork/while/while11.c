#include <stdio.h>
int main(void){

    int a , b , c , N = 1;
   
    while(N<=10){
        
        a = (N*10);
        b = (N*100);
        c = (N*1000);

        printf("%d\t%d\t%d\t%d\n" , N , a , b , c); 

        N++ ;
       
    }

}