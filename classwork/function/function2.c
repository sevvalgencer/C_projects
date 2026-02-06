#include <stdio.h>

int kare_al(int);

int main(void){

    for (int i = 0 ; i < 100 ; i++ )
    {
        printf("%d\n" , kare_al(i));
    }
}

int kare_al(int number){

    return number*number;
}
