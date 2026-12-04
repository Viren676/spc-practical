#include <stdio.h>

struct student{
    char name[50];
    int marks;
    int rollno;
};

int main(){

struct student s[3];
int i;
for(i=0; i<3; i++){
scanf("%d", &s[i].rollno);
scanf("%d", &s[i].marks);

}

for(i=0; i<3; i++){
printf("Roll no. %d " , s[i].rollno);
printf("Marks %d ", s[i].marks);
printf("\n");
}

return 0;
}