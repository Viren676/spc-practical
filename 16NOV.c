#include <stdio.h>
int main(){

    int data[3][3];
    int r,c;
    int sum=0;

    for(r=0; r<3; r++){
        for(c=0;c<3;c++){
            scanf("%d", &data[r][c]);
        }
    }

    for (r = 0; r < 3; r++){
        for (int c = 0; c < 3; c++){
            sum += data[r][c];
        }
        }
        printf("%d", sum);
}