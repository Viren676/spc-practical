#include <stdio.h>

int main() {
    // (a) Printing first 10 Fibonacci numbers
    int t1 = 0, t2 = 1, nextTerm;
    printf("--- (a) First 10 Fibonacci Numbers ---\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n\n");
    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("--- (b) Sum of Even Numbers Till N ---\n");
    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            evenSum += i;
        }
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", n, evenSum);
    // (c) Using break, continue, and goto in a loop
    printf("--- (c) break, continue, and goto in Loops ---\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // Skip 3
        }
        if (i == 8) {
            break;    // Stop loop at 8
        }
        if (i == 6) {
            goto jump_label; // Jump to label when i is 6
        }
        printf("i = %d\n", i);
    }
jump_label:
    printf("Transferred control via goto when loop reached 6.\n");
    return 0;
}
