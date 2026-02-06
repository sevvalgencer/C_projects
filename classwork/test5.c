#include <stdio.h>
int main() {
    int lenght , width , area_of_rectangle , pirimeter_of_rectangle ;

    printf(" enter the length");
    scanf("%d", &lenght);

    printf(" enter the width");
    scanf("%d", &width);

    area_of_rectangle = lenght*width ;
    pirimeter_of_rectangle = lenght+lenght+width+width ;

    printf("%d\n\n" , area_of_rectangle);
    printf("%d" , pirimeter_of_rectangle);


    return 0;




}