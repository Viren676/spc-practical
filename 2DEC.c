#include <stdio.h>
int main()
{

struct student{
int roll_No;
float marks;
char name[100];
};

struct employee{
    char name[100];
    int Number;
    float salary;
    struct student add;
}
struct employee ram;
strcpy(ram.name, "ram sharma");
ram.Number = 7;
ram.salary = 85000;
ram.add.roll_No = 12;
ram.add.marks = 85;
ram.

student s1 = {.roll_No = 12, .name = "idk", .marks =75};
student s2;
    s2 = s1;
    printf("%d", s2.roll_No);
    return 0;
}