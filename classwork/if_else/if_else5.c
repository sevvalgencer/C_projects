#include <stdio.h>
void main ()
{
    float height , weight , BMI ;

    printf("enter the height");
    scanf("%f" , &height );

    printf("enter the weight");
    scanf("%f" , &weight );

    BMI = weight/(height * height);
    printf("%f" , &BMI);

    if(BMI < 18.5)
    {
        printf("you are classified as underweight");
    }
    else if (18.5 <= BMI && BMI < 24.9 )
    {
        printf("you are classified as normal weight");
    }
    else if(25 <= BMI && BMI < 29.9)
    {
        printf("you are classified as overweight");
    }
    else
    {
        printf("you are classfied as obese");
    }
}
