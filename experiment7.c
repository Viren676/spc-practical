#include <stdio.h>

int main() {
    int a = 12, b = 5;
    int x = 10;

    // 1. Arithmetic Operators
    printf("=== 1. ARITHMETIC OPERATORS (a = %d, b = %d) ===\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // 2. Relational Operators (1 = True, 0 = False)
    printf("=== 2. RELATIONAL OPERATORS ===\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    // 3. Logical Operators
    printf("=== 3. LOGICAL OPERATORS ===\n");
    printf("(a > 5 && b < 10) : %d\n", (a > 5 && b < 10));
    printf("(a > 20 || b == 5): %d\n", (a > 20 || b == 5));
    printf("!(a == b)         : %d\n\n", !(a == b));

    // 4. Assignment & Compound Assignment Operators
    printf("=== 4. ASSIGNMENT OPERATORS (starting x = %d) ===\n", x);
    x += 5;  // x = 15
    printf("After x += 5 : %d\n", x);
    x -= 3;  // x = 12
    printf("After x -= 3 : %d\n", x);
    x *= 2;  // x = 24
    printf("After x *= 2 : %d\n", x);
    x /= 4;  // x = 6
    printf("After x /= 4 : %d\n", x);
    x %= 4;  // x = 2
    printf("After x %%= 4 : %d\n\n", x);

    // 5. Increment & Decrement Operators
    int c = 7;
    printf("=== 5. INCREMENT / DECREMENT OPERATORS (c = %d) ===\n", c);
    printf("Post-increment c++ : %d (now c = %d)\n", c++, c);
    printf("Pre-increment  ++c : %d (now c = %d)\n", ++c, c);
    printf("Post-decrement c-- : %d (now c = %d)\n", c--, c);
    printf("Pre-decrement  --c : %d (now c = %d)\n\n", --c, c);

    // 6. Bitwise Operators
    printf("=== 6. BITWISE OPERATORS (a = %d, b = %d) ===\n", a, b);
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
