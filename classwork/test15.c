#include <stdio.h>

int main() {
   int yas;
   float boy;
   char ad[30];

   printf("lütfen adınızı , yaşınızı ve boyunuzu girin:");
   scanf("%s %d %f" ,ad , &yas , &boy);

   printf("\n--- Kayıt Alındı ---\n");
   printf("Ad: %s\n" , ad);
   printf("Yaş: %d\n" , yas);
   printf("Boy: %f\n " , boy);

}