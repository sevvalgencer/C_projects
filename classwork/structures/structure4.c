#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Person {
    char name[50];
    int age;
    struct Date birthdate; 
};

int main() {
    struct Person person1;

    strcpy(person1.name, "John Wick");
    person1.age = 54;
    person1.birthdate.day = 10;
    person1.birthdate.month = 5;
    person1.birthdate.year = 1970;

    printf("Name: %s\n", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Birthdate: %d-%d-%d\n", person1.birthdate.day, person1.birthdate.month, person1.birthdate.year);

    return 0;
}