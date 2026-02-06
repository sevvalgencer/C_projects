#include <stdio.h>
#include <string.h>

struct Person {
    char name[50];
    int age;
    float height;
};

//Şöyle düşünebilirsin: int sayi; yazdığında nasıl ki int bir sayı tipi, sayi ise o tipi kullanan bir
// değişkense; struct Person da tip, person1 de o tipi kullanan değişkendir.

int main() {
    
    struct Person person1;

    strcpy(person1.name, "John Doe");
    person1.age = 30;
    person1.height = 1.75;

    //Nokta (.) Operatörü: person1 bir doğrudan değişken olduğu için elemanlarına erişirken nokta kullanılır.
    //strcpy: İsim bir karakter dizisi olduğu için doğrudan eşittir (=) ile atanamaz, bu yüzden strcpy fonksiyonu kullanılmış.

    printf("Name: %s\n", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Height: %.2f\n", person1.height);


    struct Person *person2Ptr;
    person2Ptr=&person1;

    //person2Ptr bir adrestir; person1 nesnesinin hafızadaki yerini gösterir.

    printf("Name: %s\n", person2Ptr->name);
    printf("Age: %d\n", person2Ptr->age);
    printf("Height: %.2f\n", person2Ptr->height);

    //Ok(->)Operatörü:Eğer elinizde bir değişkenin kendisi değil de adresi (pointer) varsa, nokta yerine ok işareti kullanılır.

    return 0;
}