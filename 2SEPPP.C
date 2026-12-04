#include <stdio.h>
int main(){
    int age;
    int id;

    printf("Enter your age :");
    scanf("%d", &age);

    printf("Do you have id? if yes type 1, if no type 0 :");
    scanf("%d", &id);

    if (age>=18 && id==1){
        printf("You can drive!!");
    } else{
        printf("You can NOT drive!");
    }

    return 0;

}