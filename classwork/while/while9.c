#include <stdio.h>
int main(void){

    int passes= 0; //başlangıçta kaç kişinin geçtiği belli değil
    int failures =0;
    int student_num =1;
    int result;

    while (student_num <= 10){
        printf("\n enter the result:");
        scanf("%d" , &result );
        
        if (result == 1 ){
            passes = passes + 1;
        }else if (result == -1){
            failures = failures + 1;
        }

        student_num = student_num + 1;
    }
    printf("\nthe number of passes is %d" , passes);
    printf("\nthe number of failures is %d" , failures);

    if (passes >= 8){
        printf("\nmGreat , most student passed");
    }
}