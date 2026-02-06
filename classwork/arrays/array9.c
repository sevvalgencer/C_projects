#include <stdio.h>
void main(){

    char sentence[100];

    printf("enter a sentence: ");
    fgets(sentence , sizeof(sentence) , stdin);
    //scanf() bir boşluk, tab veya satır gördüğünde okumayı durdurur.
    //fgets() boşluk içeren tüm satırları okumak için en güvenli yoldur.
    //stdin = klavyeden oku demektir

    printf("you entered: %s" , sentence);

}