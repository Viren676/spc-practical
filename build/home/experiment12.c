#include <stdio.h>

int main() {
    int num, temp, digit, digits = 0;
    long long sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 1;
    }

    // Special case for 0
    if (num == 0) {
        printf("0 is an Armstrong number.\n");
        return 0;
    }

    // Count total number of digits using a for loop
    for (temp = num; temp > 0; temp /= 10) {
        digits++;
    }

    // Calculate sum of each digit raised to 'digits' power using a for loop
    for (temp = num; temp > 0; temp /= 10) {
        digit = temp % 10;
        long long power = 1;

        for (int i = 0; i < digits; i++) {
            power *= digit;
        }

        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}

