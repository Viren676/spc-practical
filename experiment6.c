#include <stdio.h>

int main() {
    // Declarations using different data types and modifiers
    short int short_num = 100;
    int normal_num = 45000;
    long int long_num = 987654321L;
    unsigned int positive_num = 50000U;

    float float_val = 12.5f;
    double double_val = 98.7654;
    char letter = 'A';

    // 1. Printing memory sizes using sizeof()
    printf("========================================\n");
    printf("        DATA TYPE MEMORY SIZES          \n");
    printf("========================================\n");
    printf("Size of char        : %zu byte(s)\n", sizeof(char));
    printf("Size of short int   : %zu byte(s)\n", sizeof(short int));
    printf("Size of int         : %zu byte(s)\n", sizeof(int));
    printf("Size of long int    : %zu byte(s)\n", sizeof(long int));
    printf("Size of unsigned int: %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of float       : %zu byte(s)\n", sizeof(float));
    printf("Size of double      : %zu byte(s)\n", sizeof(double));

    // 2. Performing arithmetic operations
    printf("\n========================================\n");
    printf("         ARITHMETIC OPERATIONS          \n");
    printf("========================================\n");
    
    int sum = short_num + normal_num;
    long int product = long_num * 2;
    float quotient = float_val / 2.5f;
    int remainder = normal_num % 7;

    printf("Addition (short + int)     : %d\n", sum);
    printf("Multiplication (long * 2)  : %ld\n", product);
    printf("Division (float / 2.5)     : %.2f\n", quotient);
    printf("Modulus (int %% 7)          : %d\n", remainder);
    printf("Character Increment ('A'+1): %c (ASCII: %d)\n", letter + 1, letter + 1);
    printf("========================================\n");

    return 0;
}
