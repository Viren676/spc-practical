#include <stdio.h>

int main() {
    char name[50];
    int age;
    float sub1, sub2, sub3, total, average;

    // Taking user input
    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    // Calculating total and average marks
    total = sub1 + sub2 + sub3;
    average = total / 3.0f;

    // Printing details in a formatted manner
    printf("\n========================================\n");
    printf("           STUDENT RECORD CARD          \n");
    printf("========================================\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("----------------------------------------\n");
    printf("Subject 1  : %.2f\n", sub1);
    printf("Subject 2  : %.2f\n", sub2);
    printf("Subject 3  : %.2f\n", sub3);
    printf("----------------------------------------\n");
    printf("Total Marks: %.2f\n", total);
    printf("Average    : %.2f%%\n", average);
    printf("========================================\n");

    return 0;
}
