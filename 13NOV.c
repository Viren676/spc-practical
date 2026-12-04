#include<stdio.h>
int main(){
    
    int students[3][3]=
    {{20,30,50}, {11,17,88}, {77,88,90}};

    int i,j;
    printf("c \tiwt \tmath \n",i);
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            sum=sum+students[i][j];
            printf("%d\t",students[i][j]);
        }
        printf("%d",sum);
        printf("\n");
    }



}