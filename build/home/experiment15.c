#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    // (i) Check vowel or consonant using switch-case
    printf("--- (i) Vowel or Consonant Check ---\n");
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch)) {
        printf("'%c' is not a valid alphabet.\n\n", ch);
    } else {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("'%c' is a Vowel.\n\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n\n", ch);
                break;
        }
    }

    // (ii) Check positive, negative, or zero using switch-case
    printf("--- (ii) Positive, Negative, or Zero Check ---\n");
    printf("Enter an integer: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;
        case -1:
            printf("%d is a Negative number.\n", num);
            break;
        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}
