#include <stdio.h>

int kare_al(int number);

int main(){

    for(int i = 1 ; i <= 10 ; i++){

        printf("%d\n" , kare_al(i));

    }
}

int kare_al(int number){

    return number * number ;

}

