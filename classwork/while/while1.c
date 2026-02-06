#include <stdio.h>
void main ()
{

    int counter = 0;
    int number;
    int sum = 0;

    while (counter < 5)
    {
        printf( "Enter the value:");
        scanf("%d" , &number);
        sum = sum + number;
        counter = counter + 1;
    }

    printf("\nThe sum is %d" , sum);


}

//bir işlemi n kere yaptırmak için kullanılıyor.