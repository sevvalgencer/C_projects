#include <stdio.h>
#include <math.h>

void main (void){

    int array1[5] = {223 , 34 , 1 , -100 , 3 };

    printf("%d\n" , array1 [0]); //sıfırdaki indeks birinci elemana eşittir
    printf("%d\n" , array1 [1]); //birdeki indeks ikinci elemana eşittir
    printf("%d\n" , array1 [2]); //ikideki indeks üçüncü elemana eşittir
    printf("%d\n" , array1 [3]); //üçteki indeks dördüncü elemana eşittir
    printf("%d\n" , array1 [4]); //dörtteki indeks beşinci elemana eşittir

}

//for döngüsü ile
// int array1[5] = {223 , 34 , 1 , -100 , 3 };
// for(int i = 0 ; i < 5 ; i++)
// {
//   printf("%d.th value is %d\n" , i , array1[i]);
// }

