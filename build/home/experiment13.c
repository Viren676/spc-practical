#include <stdio.h>

int main() {
    int num, temp, digit, count = 0;
    long long reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = (num < 0) ? -num : num; // Work with positive magnitude for digit logic

    if (temp == 0) {
        count = 1;
        reverse = 0;
    } else {
        while (temp > 0) {
            digit = temp % 10;
            reverse = (reverse * 10) + digit;
            count++;
            temp /= 10;
        }
    }

    if (num < 0) {
        reverse = -reverse;
    }

    printf("\nOriginal Number : %d\n", num);
    printf("Number of Digits: %d\n", count);
    printf("Reversed Number : %lld\n", reverse);

    return 0;
}
