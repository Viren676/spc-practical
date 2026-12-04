#include <stdio.h>
#include <stdbool.h>
int main(){
    int Units;
    int category;
    int Bill;
    bool run = true;

    do{
    printf("1:Domestic\n" "2:Commercial\n" "3:Industrial\n" "4:Exit\n");
    printf("Choose your category :");
    scanf("%d", &category);
    
    printf("Enter number of units consumed :");
    scanf("%d",&Units);

    switch(category){
        case 1:
        printf("Your total bill is :$%d\n", Units*5);
        break;

        case 2:
        printf("Your total bill is :$%d\n", Units*8);
        break;

        case 3:
        printf("Your total bill is :$%d\n", Units*12);
        break;

        case 4:
        printf("Program has ended..\n");
        break;

        default:
        printf("Invalud Input!\n");
        break;
    }

    }while (run == true);
}