
#include <stdio.h>
int main() {
    int rows = 6, cols = 6;
    int i, j;

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= cols; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
