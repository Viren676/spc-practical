#include <stdio.h>

struct books{
    int id;
    char name[50];
    int price;
};

int main(){
struct books b[i];
int i;

for(i=0; i<5; i++){
    printf("Enter ID, Name and price for the book %d: ", i+1);
    scanf("%d %s %d", &b[i].id, b[i].name, &b[i].price);
}



}