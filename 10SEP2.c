#include <stdio.h>

int square(int x){
    return x * x;
}

int main(){
    int x;
    printf("enter a number x :");
    scanf("%d", &x);

    printf("%d", square(x));
    
}