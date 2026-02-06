#include <stdio.h>
#include <stdbool.h> // bool için gerekli

int main()
{
    int   a = 65;
    bool  b = false;
    char  c = 'A';
    int   d = 66;
    int   e = 67;
    float f = 3.12;
  
    printf("a değişkeni : %d \t adresi : %p \t kapladigi alan : %lu byte\n", a, (void*)&a, sizeof(a));
    printf("b değişkeni : %d \t adresi : %p \t kapladigi alan : %lu byte\n", b, (void*)&b, sizeof(b));
    printf("c değişkeni : %c \t adresi : %p \t kapladigi alan : %lu byte\n", c, (void*)&c, sizeof(c));
    printf("d değişkeni : %d \t adresi : %p \t kapladigi alan : %lu byte\n", d, (void*)&d, sizeof(d));
    printf("e değişkeni : %d \t adresi : %p \t kapladigi alan : %lu byte\n", e, (void*)&e, sizeof(e));
    printf("f değişkeni : %f \t adresi : %p \t kapladigi alan : %lu byte\n", f, (void*)&f, sizeof(f));

    return 0;
}
