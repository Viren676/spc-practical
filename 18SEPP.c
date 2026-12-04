#include <stdio.h>

void swap(int x, int y){
    int temp = x;
    x = y;
    y = temp;
    printf("Inside swap function :%d %d", x ,y);

}

int main(){
    int x=0;
    int y=0;

    printf("Entre 2 numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping : %d %d\n", x, y);

    swap(x,y);
    return 0;
}