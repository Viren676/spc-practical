#include <stdio.h>
#include <stdbool.h>

int main(){
    printf("memory for int in bytes=%lu\n", sizeof(int));
    printf("memory for char in bytes=%lu\n", sizeof(char));
    printf("memory for long integer in bytes=%lu\n", sizeof(long int));
    printf("memory for float in bytes=%lu\n", sizeof(float));
    printf("memory for double in bytes=%lu\n", sizeof(double));

    long long int x = 1000110043;
    printf("%ld \n", x);

    return 0;

}