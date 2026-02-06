#include <stdio.h>

int main(void) {
    double a = 0.1;
    double b = 0.2;
    double sum = a + b;

    printf("a = %.17f\n", a);
    printf("b = %.17f\n", b);
    printf("a + b = %.17f\n", sum);

    if (sum == 0.3)
        printf("Equal to 0.3\n");
    else
        printf("Not equal to 0.3\n");

    return 0;
}