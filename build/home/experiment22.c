#include <stdio.h>

#define MAX_STUDENTS 100
#define MAX_ROWS 10
#define MAX_COLS 10

int main() {
    int n, i;
    float marks[MAX_STUDENTS];
    float total = 0.0f, average, highest, lowest;

    // 1. 1D Array: Student Marks Analysis
    printf("--- 1. Student Marks Analysis (1D Array) ---\n");
    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    total = highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = total / (float)n;

    printf("\nTotal Marks  : %.2f\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %.2f\n", highest);
    printf("Lowest Marks : %.2f\n\n", lowest);

    // 2. 2D Array: Matrix Addition
    int rows, cols, j;
    int matA[MAX_ROWS][MAX_COLS], matB[MAX_ROWS][MAX_COLS], sumMat[MAX_ROWS][MAX_COLS];

    printf("--- 2. Matrix Addition (2D Array) ---\n");
    printf("Enter rows and columns (max %dx%d): ", MAX_ROWS, MAX_COLS);
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > MAX_ROWS || cols <= 0 || cols > MAX_COLS) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
            sumMat[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("\nResultant Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%-5d", sumMat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
