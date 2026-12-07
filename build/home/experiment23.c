#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int n, i, j;
    int arr[MAX_SIZE];
    int duplicateCount = 0;

    printf("Enter number of elements (1 to %d): ", MAX_SIZE);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array: ");
    for (i = 0; i < n; i++) {
        int alreadySeen = 0;

        // Check if arr[i] already appeared before index i
        for (j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                alreadySeen = 1;
                break;
            }
        }

        if (alreadySeen) {
            continue;
        }

        // Check if arr[i] appears again after index i
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                printf("%d ", arr[i]);
                duplicateCount++;
                break;
            }
        }
    }

    if (duplicateCount == 0) {
        printf("None");
    }

    printf("\n");
    return 0;
}
