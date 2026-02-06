#include <stdio.h>
#define SIZE 20

void main(void){

    char string1 [SIZE] = "";
    char string2 [] = "string literal";

    printf("%s" , "enter a string (no longer than 19 char) : "); //karakter dizisini bütün olarak yazmak için "%s" kullan
    scanf("%19s" , string1 ); //karakter dizilerinde scanf fonksiyonunda "&" kullanılmaz

    printf("string1 is : %s\n string2 is : %s\n" , string1 , string2);

    puts("string1 with spaces between char is:"); //putsun printfden en büyük farkı, yazdırdıktan sonra otomatik olarak bir alt satıra "\n" inmesidir

    for(size_t i = 0 ; i < SIZE && string1 != '\0' ; i++){
        printf("%c " , string1[i]); //karakter dizilerini harf harf yazdırmak için "%c" kullan
    }
}