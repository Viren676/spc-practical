#include <stdio.h>

// Function prototype to check whether a number is prime
int isPrime(int num);

int main() {
    int start, end, i, found = 0;

    printf("Enter lower bound: ");
    scanf("%d", &start);

    printf("Enter upper bound: ");
    scanf("%d", &end);

    // Ensure start is not greater than end
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("\nPrime numbers between %d and %d are:\n", start, end);

    for (i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("None found in this interval.");
    }

    printf("\n");
    return 0;
}

// Returns 1 if num is prime, otherwise 0
int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    if (num == 2) {
        return 1;
    }
    if (num % 2 == 0) {
        return 0;
    }

    for (int d = 3; d * d <= num; d += 2) {
        if (num % d == 0) {
            return 0;
        }
    }

    return 1;
}
