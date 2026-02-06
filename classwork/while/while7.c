#include <stdio.h>
int main(void){

    int total = 0;
    int grade;
    int grade_counter = 1;

    while(grade_counter <= 10){

        printf("enter the %d.th grade:" , grade_counter);
        scanf("%d" , &grade);

        if((grade>= 0) && grade <=100){

        total = total + grade;
        grade_counter = grade_counter + 1 ;

    }
}

    float average = total / 10;
    printf("the average of ten students is %f" , average);

}