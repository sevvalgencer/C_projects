#include <stdio.h> 
int main(void)  { 

int i = 1;
int j = 1;

while (i<=5)
{
    while( j <= i)
    {
        printf("*");
        j++;
    }

    i++;
    printf("\n");

}

}

