#include <stdio.h>
#include <math.h>
#include <ctype.h>
int main(){

    printf("%d\n", abs(-222));
    printf("%.0f\n", pow(2,4));
    printf("%f\n", floor(4.5));
    printf("%f\n", ceil(4.5));

    char aplha='A';
    (isdigit(aplha)?printf("yes"):printf("no"));
    printf("\n");
    (islower(aplha)?printf("yes"):printf("no"));
    printf("\n");
    (isupper(aplha)?printf("yes"):printf("no"));

return 0;

}