#include <stdio.h>
int main(){

    int marks;

    printf("Enter your marks :");
    scanf("%d", &marks);

    if (marks>=40 & marks<=100){
        printf("Congo U are passed!");
}
    if (marks>100){
    printf("invalid marks check again!");
} else{
    printf("U have failed");
}
return 0;
}