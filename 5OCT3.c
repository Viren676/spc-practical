#include <stdio.h>
int main(){
    int n; 
    printf("Enter the value of your ")
    
    while (n<=10){
        n++;

        if(n%2==0){    
            continue;
        }

        printf("%d\n",n);
    }
    return 0;
