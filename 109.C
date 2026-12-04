#include <stdio.h>
int main(){

int x = 10;
int *A = &x;

printf("%p\n", x);
printf("%p ~~ This is the address of x \n", *A);
printf("%d ~~ This is the value of x \n", *A);
printf("%p\n\n", &*A);

return 0;
}
