#include <stdio.h>
void main ()
{
    char choose ;
    printf("enter your chose:");
    scanf("%c" , &choose );

if (choose == 'y' )
    {
        printf("ok , let's begin");
    }
else if (choose == "Y" ) 
    {
        printf("ok , _let's begin");
    }
else if (choose == "n" ) 
    {
        printf("bye bye");
    }
else if (choose == "N" )
    {
        printf("bye bye"); 
    }
else 
    {
        printf("please choose between y/n");
    }
    
}