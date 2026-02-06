#include <stdio.h>
void main ()
{

    int num1 = 3 , num2= 5 , num3=-10 ;
    int max;

    if (num1 > num2)
    
    {
        if (num1 > num3)
        {
            max = num1;
        }
    }
    if (num2 > num1)
    {
        if (num2 > num3)
        {
            max = num2;
        }
    }
    if (num3 > num1)
    {
        if (num3 > num2)
        {
            max = num3;
        }
    }

    printf("Max is: %d" , max);

}

//   if ((num1 > num2) && (num1 > num3))
//   {
//   max =num1;
//   } else if ((num2 > num1) && (num2 > num3))
//   {
//   max = num2;
//   }else if ((num3 > num1) && (num3 > num2))
//   {
//   max = num3
//   }
