#include <stdio.h>
#include <stdbool.h>
int main(){
    int age = 18;
    int year = 2026;
    int quantity = 50;
    float gpa = 2.5;
    float price = 67;
    double pi = 3.14159265358979;
    char grade = 'A';
    char symbol = '@';
    char name[] ="bro this is cool";
    bool isOnline = false;{
        if(isOnline){
            printf("YOU ARE ONLINE\n");
        }else{
            printf("YOU ARE OFFLINE\n");
        }
    }

    printf("Your are %d years old\n", age);
    printf("The year currently is %d\n", year);
    printf("You have ordered %d items\n", quantity);
    printf("Your current gpa is %.1f\n", gpa);
    printf("The current price for this item is $%.2f\n", price);
    printf("The value of pi is %.15lf\n", pi);
    printf("Your grade in this is %c\n", grade);
    printf("Your symbol is %c\n", symbol);
    printf("Hey %s\n", name);
    printf("The user here %d\n", isOnline);
 
    return 0;
}