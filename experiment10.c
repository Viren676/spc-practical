#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks);

    // Validate marks using if-else
    if (marks < 0.0f || marks > 100.0f) {
        printf("Invalid input! Marks must be between 0 and 100.\n");
        return 1;
    }
    if (marks >= 90.0f) {
        grade = 'O'; // Outstanding
    } else if (marks >= 80.0f) {
        grade = 'A';
    } else if (marks >= 70.0f) {
        grade = 'B';
    } else if (marks >= 60.0f) {
        grade = 'C';
    } else if (marks >= 50.0f) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    printf("\nMarks : %.2f\n", marks);
    printf("Grade : %c\n", grade);

    // Display remarks using switch-case
    printf("Remark: ");
    switch (grade) {
        case 'O':
            printf("Outstanding performance! Keep up the great work.\n");
            break;
        case 'A':
            printf("Excellent work! Strong grasp of concepts.\n");
            break;
        case 'B':
            printf("Very good effort! A little more practice can push you higher.\n");
            break;
        case 'C':
            printf("Good job! Review weak topics to improve consistency.\n");
            break;
        case 'D':
            printf("Satisfactory. Needs focused revision and regular practice.\n");
            break;
        case 'F':
            printf("Needs improvement. Please seek guidance and re-attempt.\n");
            break;
        default:
            printf("Unable to determine remark.\n");
            break;
    }
    return 0;
}
