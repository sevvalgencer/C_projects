#include <stdio.h>
int main(){
    int sayı;
    printf("lütfen bir tam sayı girin");
    scanf("%d" , &sayı);

    if(sayı % 2 == 0){
        printf("%d sayısı çifttir.\n " , sayı);
    }
    else{
        printf("%d sayısı tektir.\n" , sayı);
    }
}