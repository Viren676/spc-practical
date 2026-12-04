#include <stdio.h>
int main(){

    int Day=0;
    printf("Press 1 for Monday\n");
    printf("Press 2 for Tuesdayn\n");
    printf("Press 3 for Wednesday\n");
    printf("Press 4 for Thursday\n");
    printf("Choose your day:");
    scanf("%d", &Day);

    switch(Day)
    {
    case 1:
        printf("Your meeting is scheduled for Monday");
        break;

    case 2:
        printf("Your meeting is scheduled for Tuesday");
        break;

    case 3:
        printf("Your meeting is scheduled for Wednesday");
        break;

    case 4:
        printf("Your meeting is scheduled for Thursday");
        break;
    }
}