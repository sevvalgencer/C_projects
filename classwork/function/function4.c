#include <stdio.h>
#include <math.h>

double circle(int r){
    int d = r * 2;
    double a , c ;
    c = 2 * r * 3.14;
    a = pow(r,2) * 3.14;
    printf(" diameter = %d\n circumference = %lf\n area = %lf" , d , c , a );
}

void main(){
    int r;
    printf("enter radius:");
    scanf("%d" , &r);
    circle(r);
}


