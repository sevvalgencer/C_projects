#include <stdio.h>
void main(){

    char string1 [] = "first";

    size_t size = sizeof(string1);

    printf("%zu" , size);
}

//bir karakter dizisinin boyutu harf sayısı artı metin sonlandırıcı boş karakter (1) kadardır.