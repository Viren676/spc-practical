#include <stdio.h>
int main(){
    int array[3][3];
    int r,c;
    int sum=0;

    for(r=0; r<3; r++){
        for(c=0; c<3; c++){
            scanf("%d",&array[r][c]);
        }
    }
    for(r=0; r<3; r++){
        sum+= array[r][r];
        }
        printf("%d",sum);






        return 0;
    }
