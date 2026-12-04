#include <stdio.h>
int main(){
    int Weekday;

    printf("Enter the weekday :");
    scanf("%d", &Weekday);

    printf("%s", (Weekday==1) ? "Monday": (Weekday==2) ? "Tuesday" : (Weekday==3) ? "Wednesday" : (Weekday==4) ? "Thursday" : "Any other day");

    return 0;

}