#include <stdio.h>

int main() {
    int rows = 6;
    int i, j, space;

    // Pattern (a): Left-aligned spaced triangle
    printf("a)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): Right-aligned spaced triangle
    printf("\nb)\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

