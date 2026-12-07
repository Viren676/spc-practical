#include <stdio.h>
#define MAX_SIZE 10
int main() {
    int r1, c1, r2, c2;
    int i, j, k;
    int a[MAX_SIZE][MAX_SIZE], b[MAX_SIZE][MAX_SIZE], prod[MAX_SIZE][MAX_SIZE];

    printf("Enter rows and columns for Matrix A (max %d): ", MAX_SIZE);
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for Matrix B (max %d): ", MAX_SIZE);
    scanf("%d %d", &r2, &c2);
    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > MAX_SIZE || c1 > MAX_SIZE || r2 > MAX_SIZE || c2 > MAX_SIZE) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }
    if (c1 != r2) {
        printf("Matrix multiplication not possible: columns of A (%d) must equal rows of B (%d).\n", c1, r2);
        return 1;
    }

    printf("\nEnter elements of Matrix A (%dx%d):\n", r1, c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%dx%d):\n", r2, c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Multiply matrices A and B into prod
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nProduct Matrix (A x B) of size %dx%d:\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%-6d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
