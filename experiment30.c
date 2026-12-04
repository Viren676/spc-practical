#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

static void readLine(char *buf, size_t size) {
    if (fgets(buf, (int)size, stdin) != NULL) {
        buf[strcspn(buf, "\n")] = '\0';
    }
}

static void clearInputBuffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* discard remaining characters */
    }
}

/* Portable in-place reverse function (standard alternative to non-standard strrev) */
static void reverseString(char *str) {
    size_t len = strlen(str);
    for (size_t i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main(void) {
    int choice;
    char s1[MAX_LEN], s2[MAX_LEN], temp[MAX_LEN];

    do {
        printf("\n================ STRING OPERATIONS MENU ================\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenate (strcat)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. String Reverse (strrev / portable reverse)\n");
        printf("0. Exit\n");
        printf("========================================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                readLine(s1, sizeof(s1));
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;

            case 2:
                printf("Enter source string: ");
                readLine(s1, sizeof(s1));
                strcpy(temp, s1);
                printf("Copied string (destination) = \"%s\"\n", temp);
                break;

            case 3:
                printf("Enter first string: ");
                readLine(s1, sizeof(s1));
                printf("Enter second string: ");
                readLine(s2, sizeof(s2));

                if (strlen(s1) + strlen(s2) >= sizeof(s1)) {
                    printf("Error: Combined length exceeds buffer limit (%d).\n", MAX_LEN - 1);
                } else {
                    strcat(s1, s2);
                    printf("Concatenated string = \"%s\"\n", s1);
                }
                break;

            case 4:
                printf("Enter first string: ");
                readLine(s1, sizeof(s1));
                printf("Enter second string: ");
                readLine(s2, sizeof(s2));
                {
                    int cmp = strcmp(s1, s2);
                    if (cmp == 0) {
                        printf("Both strings are equal (strcmp = 0).\n");
                    } else if (cmp < 0) {
                        printf("\"%s\" comes before \"%s\" lexicographically (strcmp = %d).\n",
                               s1, s2, cmp);
                    } else {
                        printf("\"%s\" comes after \"%s\" lexicographically (strcmp = %d).\n",
                               s1, s2, cmp);
                    }
                }
                break;

            case 5:
                printf("Enter a string: ");
                readLine(s1, sizeof(s1));
                strcpy(temp, s1);
                reverseString(temp);
                printf("Original: \"%s\"\n", s1);
                printf("Reversed: \"%s\"\n", temp);
                break;

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Please select an option from 0 to 5.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}
