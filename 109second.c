#include <stdio.h>
int main(){

    int a = 20;
    int b = 40;

    int *p = &a;

    printf("%d\n", *p);

    p = &b;

    printf("%d", *p);

    return 0;
}