#include <stdio.h>
int main(void){

    int total = 0;
    int grade;
    int student_counter = 1;

     //KAÇ ÖĞRENCİNİN NOTU GİRİLECEĞİ BELLİ OLMADIĞI ZAMAN
        printf("enter the grade:");
        scanf("%d" , &grade);


    while(grade != -1){ 

        total = total + grade;
        student_counter = student_counter + 1 ;

        printf("enter the grade:");
        scanf("%d" , &grade);  // Döngünün sonunda bir sonraki notu istiyoruz
        
    }
    if (student_counter != 0){
        float average = total / (student_counter-1) ;
        printf("the average of %d of student is %.2f:" , student_counter-1 , average );
    }

}