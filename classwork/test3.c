#include <stdio.h>
int main()
{
    int height , width , area_of_triangle ;

    printf("please enter the height");
    scanf("%d" , &height );

    printf("please enter the width");
    scanf("%d" , &width );

    area_of_triangle = (height*width)/2;

    printf("%d" , area_of_triangle);
    
    return 0;
}