#include <stdio.h>

// Defining symbolic constants using #define
#define PI 3.14159
#define PASS_MARKS 50

// Defining a simple macro to calculate square of a number
#define SQUARE(x) ((x) * (x))

int main() {
    float radius = 5.0;
    int num = 6;

    // Using #define constants and macro
    float area = PI * SQUARE(radius);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);
    printf("Square of %d: %d\n", num, SQUARE(num));
    printf("Minimum Passing Marks: %d\n", PASS_MARKS);

    /*
     * Demonstrating the effect of comments:
     * The line below is commented out, so it will NOT execute or appear in output.
     */
    // printf("This line is commented out and will not be printed.\n");

    return 0;
}
