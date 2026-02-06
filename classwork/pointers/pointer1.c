#include <stdio.h>
void main(){

    int *value1Ptr = NULL ; //NULL bu işaretçi şu an hiç bir yeri göstermiyor anlamına gelir
    printf("%p\n" , value1Ptr ); 

    int *value2Ptr = 0 ; //C de bir işaretçiye 0 değeri vermek onu NULL yapmakla aynı şeydir.
    printf("%p\n" , value2Ptr );

    int *value3Ptr = (int*)0x00000000005FFEBC; //burada işaretçiye manuel (elle) spesifik bir adres verilmiş
    //(int*) = bu sayısal değeri bir tamsayı adresine dönüştür demektir.
    printf("%p\n" , value3Ptr );

    //%p nedir? bir işaretçinin tuttuğu bellek adresini ekrana yazdırmak için kullanılır

}

//çıktı analizi
// 1. 0000000000000000 (veya işletim sistemine göre (nil)) -> NULL değeri için.
// 2. 0000000000000000 -> 0 değeri için.
// 3. 00000000005FFEBC -> Elle atadığınız adres için.