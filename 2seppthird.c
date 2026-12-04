#include <stdio.h>
int main(){

    float salary;
    int yearsworked;
    int rating;

    printf("Enter your basic salary :");
    scanf("%f", &salary);
    printf("Enter number of years worked :");
    scanf("%d", &yearsworked);
    printf("Enter your rating 1 to 10 :");
    scanf("%d", &rating);

    float allowance = salary*0.20;
    float gross = salary + allowance;

    gross+=500;

    int issenior = (yearsworked>=5);
    int isratinghigh = (rating>7);

    if(issenior && isratinghigh){
        printf("Employee qualified for loyalty bonus");
    }else if (issenior || isratinghigh){
        printf("Employee qualified for partial bonus");
    }else{
        printf("Employee not qualified for any bonus");
    }
return 0;

}