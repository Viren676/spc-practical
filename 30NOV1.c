#include <stdio.h>

struct Employee{
    int emID;
    char name[50];
    int MS;
};

int main(){

    struct Employee e[5];
    int i;

    for(i=0; i<5; i++){
        printf("Enter id, Name, and MS for employee %d; ", i+1);
        scanf("%d %s %d", &e[i].emID, e[i].name, &e[i].MS);
    }

    printf("\nID\tName\tMonthly_Salary\tAnnualSalary\n");

for(i = 0; i < 5; i++) {
    printf("%d\t%s\t%d\t%d\n", e[i].emID, e[i].name, e[i].MS, e[i].MS*12);
}

return 0;
}
