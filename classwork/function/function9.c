#include <stdio.h>

int isMultiple(int first , int second ){
   
    if (first % second == 0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int a , b ;
    printf("enter the numbers:\n");
    scanf("%d %d" , &a , &b );

    int result = isMultiple(a , b);

    if(result == 1 ){
        
        printf("%d is multiple of %d " , a , b );

    }else{

        printf("%d is NOT multiple of %d" , b , a );
    }
    
}


