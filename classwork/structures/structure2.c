#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

int main() {
    struct Complex complexNum1, complexNum2, result;

    complexNum1.real = 3.0;
    complexNum1.imaginary = 4.0;

    complexNum2.real = 1.5;
    complexNum2.imaginary = -2.0;

    result.real = complexNum1.real + complexNum2.real;
    result.imaginary = complexNum1.imaginary + complexNum2.imaginary;

    printf("the result is: %.2f + %.2fi\n", result.real, result.imaginary);

    return 0;
}