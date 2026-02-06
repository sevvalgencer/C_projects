#include <stdio.h>

int isPrime(int number ){
   
    for (size_t i = 2 ; i < number ; i++){

        if(number % i == 0)
        return -1;
    }
    return 1;

    // neden else kullanmadık : Eğer else kullansaydık, program ilk denenen sayıya 
    // (örneğin 2'ye) bölünmediği anda diğer sayıları hiç kontrol etmeden hatalı bir 
    // şekilde "sayı asaldır" kararı verip işlemi erkenden bitirirdi.

    }

int main(){

    int num;

    printf("enter a positive number:");
    scanf("%d" , &num);

    if(isPrime(num) == 1)
    printf("%d is prime" , num);
    else if(isPrime(num) == -1)
    printf("%d is NOT prime" , num);


}