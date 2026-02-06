#include <stdio.h>
int main(){

    char myoperator;
    float num1 , num2;

    printf("choose operator ( + , - , / , * ): ");
    scanf("%c" , &myoperator );

    printf("enter your num1 and num2: ");
    scanf("%f%f" , &num1 , &num2 );

    switch(myoperator){

        case '+': 
        printf("%f " , num1+num2);
        break;

        case '-':
        printf("%f" , num1-num2);
        break;

        case '/':
        printf("%f" , num1/num2);
        break;

        case '*':
        printf("%f" , num1*num2);
        break;

        default: 
        printf("you entered wrong operator\n\n");


    }
}
