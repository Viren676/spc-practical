#include <stdio.h>
int main(){
    int age;
    int id;

    printf("Enter your age :");
    scanf("%d", &age);

    printf("Enter your id 1 for yes and 0 for no :");
    scanf("%d", &id);

    printf("%s", ((age>=18) && (id=1)) ? "You can drive" : "Not eligible to drive");
    return 0;

}