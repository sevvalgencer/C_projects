#include <stdio.h>
void main ()
{

    int counter = 0;
    int number;
    int sum = 0;
    int max_number = 0;

    printf("enter the number of values");
    scanf("%d" , &max_number);


    while (counter < max_number)
    {
        printf( "Enter the value:");
        scanf("%d" , &number);
        sum = sum + number;
        counter = counter + 1;
    }

    printf("\nThe sum is %d" , sum);


}