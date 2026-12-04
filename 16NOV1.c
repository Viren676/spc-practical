#include <stdio.h>
int main(){

    int r,c;
    printf("Enter no or row and columns ");
    scanf("%d %d", &r, &c);
    int array[r][c];
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&array[i][j]);
        }
    }
}