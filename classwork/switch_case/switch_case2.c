#include <stdio.h>
void main ()
{
    char choose ;
    printf("enter your choose:");
    scanf("%c" , &choose );

    switch (choose)
    {
    case 'y': 
        printf ("ok , let's begin");
        break;

    case 'Y': 
        printf ("ok , let's begin");
        break;

    case 'n': 
        printf ("bye bye");
        break;

    case 'N': 
        printf ("bye bye");
        break;

    default:
        printf("enter y/n ");
        break; 

    }
 
}