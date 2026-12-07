#include <stdio.h>

int main() {
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a natural number greater than 0.\n");
        return 1;
    }

    // Using while loop to calculate sum from 1 to n
    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of the first %d natural numbers is: %lld\n", n, sum);

    return 0;
}
