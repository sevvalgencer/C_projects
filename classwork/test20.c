#include <stdio.h>
int main(){
    float a , b , c , max;
    printf("enter three numbers:");
    scanf("%f%f%f" , &a , &b ,&c);
    max = (a>b && a>c) ? a: (b>a && b>c) ? b: c;
    printf("maximum number = %.2f" , max);
}