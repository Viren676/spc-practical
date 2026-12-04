#include <stdio.h>

#define MAX_CREDITS 24

// Global variable (accessible in functions below this line)
int course_code = 26CSE0105;

int main() {
    // Local variables with clear naming conventions
    int student_age = 19;
    float cgpa_value = 8.75f;
    char grade_letter = 'A';

    // Constant variable using 'const' keyword
    const int PASSING_PERCENTAGE = 50;

    printf("--- Variables and Constants ---\n");
    printf("Age              : %d\n", student_age);
    printf("CGPA             : %.2f\n", cgpa_value);
    printf("Grade            : %c\n", grade_letter);
    printf("Max Credits      : %d\n", MAX_CREDITS);
    printf("Passing Marks (%%): %d\n", PASSING_PERCENTAGE);
    printf("Global Course ID : %d\n", course_code);

    // Demonstrating block scope and identifier case-sensitivity
    int block_val = 10;
    int Block_Val = 20; // Different identifier from 'block_val' due to case sensitivity

    {
        int inner_var = 99; // Local to this inner block only
        printf("\n--- Inside Inner Block ---\n");
        printf("Inner Block Var  : %d\n", inner_var);
        printf("Outer block_val  : %d | Block_Val: %d\n", block_val, Block_Val);
    }

    printf("\n--- Back in main() Scope ---\n");
    printf("Outer block_val  : %d | Block_Val: %d\n", block_val, Block_Val);

    return 0;
}
