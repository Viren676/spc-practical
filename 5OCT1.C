#include <stdio.h>
int main(){
int n, digit , sum=0;
printf("Enter a number to check for Armstrong :");
scanf("%d", &n);

int temp = n;

while(n>0){
    digit = n%10;
    sum = sum+digit*digit*digit;
    temp = temp/10;
}
if(sum==n){
    printf("Number is an Armstrong number");
}else{
    printf("Not an Armstrong number");
}
return 0;
}