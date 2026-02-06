#include <stdio.h>
#include <math.h>

double hyp_hesapla(double a , double b){
    double c;

    c = sqrt(pow (a ,2) + pow (b , 2));

    return c;
}

void main(){
    double a , b ;
    printf("enter values ");
    scanf("%lf%lf" , &a , &b);

    printf("c is %lf" , hyp_hesapla(a , b));
}
