#include <stdio.h>
#include <math.h> // sqrt() fonksiyonu (karekök) için

int main() {
    double a, b, c;
    double delta, root1, root2;

    printf("denklemin katsayılarını (a , b , c) girin:");
    scanf("%lf%lf%lf" , &a , &b , &c );

    delta = b*b - 4*a*c;

    if (delta > 0){
        root1 = (-b + sqrt(delta)) / (2*a);
        root2 = (-b - sqrt(delta)) / (2*a);
        printf("birinci kök (root1) = %lf\n" , root1);
        printf("ikinci kök (root2) = %lf\n" , root2);
    }
    else if (delta == 0){
        root1 = root2 = -b / (2*a);
        printf("kökler çakışık (root1 = root2) = %lf\n" , root1);
    }
    else{
        printf("denklemin reel kökü yoktur.\n");
    }

return 0;

}