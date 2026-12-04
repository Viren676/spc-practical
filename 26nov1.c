#include<stdio.h>
int main(){

    int n, round=0;
    int magicnum;
    
    scanf("%d", &n);

    while(n>9){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n=n/10;

        }
        n=sum;
        round++;
    }

    printf("magic number %d\n", n);
    printf("round %d", round);




}