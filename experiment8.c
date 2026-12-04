#include <stdio.h>

int main() {
    int a, b, c, max;

    // 1. Finding maximum of three numbers using ternary operator
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, max);

    // 2. Type casting between int, float, and char
    int num = 66;          // ASCII 'B' is 66
    float price = 99.75f;
    char ch = 'A';         // ASCII 'A' is 65

    printf("=== Type Casting Demonstration ===\n");
    printf("int to float   : (float)%d = %.2f\n", num, (float)num);
    printf("float to int   : (int)%.2f = %d\n", price, (int)price);
    printf("int to char    : (char)%d = '%c'\n", num, (char)num);
    printf("char to int    : (int)'%c' = %d\n", ch, (int)ch);
    printf("char to float  : (float)'%c' = %.2f\n", ch, (float)ch);
    printf("float to char  : (char)%.2f = '%c'\n", price, (char)price);

    return 0;
}
