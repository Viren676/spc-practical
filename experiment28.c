#include <stdio.h>

struct Complex {
    double real;
    double imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

void printComplex(struct Complex c) {
    if (c.imag < 0.0) {
        printf("%.2f - %.2fi", c.real, -c.imag);
    } else {
        printf("%.2f + %.2fi", c.real, c.imag);
    }
}

int main() {
    struct Complex num1, num2, sum;

    printf("Enter first complex number (real imaginary): ");
    if (scanf("%lf %lf", &num1.real, &num1.imag) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter second complex number (real imaginary): ");
    if (scanf("%lf %lf", &num2.real, &num2.imag) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    sum = addComplex(num1, num2);

    printf("\nFirst Complex Number : ");
    printComplex(num1);
    printf("\nSecond Complex Number: ");
    printComplex(num2);
    printf("\nSum of Complex Numbers: ");
    printComplex(sum);
    printf("\n");

    return 0;
}
