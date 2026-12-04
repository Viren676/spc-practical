#include <stdio.h>
int main(){

    int age;
    float gpa;
    char grade;
    char name[30];

    printf("Enter your age :");
    scanf("%d", &age);

    printf("Enter your gpa :");
    scanf("%f", &gpa);

    printf("Enter your grade :");
    fgets( name, 30, stdin);

    printf("%d", age);
    printf("%f", gpa);
    printf("%f", grade);
    return 0;
}