#include <stdio.h>
int main(){
    int num;
    printf("Enter a number :");
    scanf("%d",&num);

     printf("%s", ((num%3==0) && (num%5==0)) ? "Yes" : "No");

     return 0;
}