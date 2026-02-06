#include <stdio.h>
#include <string.h>

struct student {
    int rollNumber;
    char name[20];
    int age;
};

int main(){

    struct student student[3];

    for(int i = 0 ; i < 3 ; i++){
        printf("enter details for student %d.\n" , i + 1 );
        printf("enter roll  number:");
        scanf("%d" , &student[i].rollNumber);
        printf("enter student name:");
        scanf("%s" , student[i].name);
        printf("enter student age:");
        scanf("%d" , &student[i].age);
    }

    printf("\nDetails of all students:\n");
    for (int i = 0; i < 3; ++i) {
        printf("Student %d: ", i + 1);
        printf("\tRoll number: %d", student[i].rollNumber);
        printf("\tName: %s", student[i].name);
        printf("\tAge: %d", student[i].age);
        printf("\n");
    }

    return 0;
}