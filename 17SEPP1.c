#include <stdio.h>
#include <math.h>
#include <ctype.h>
#define PI 3.14
#define Square(x) ((x) * (x))
#define Drive(x , y) (x==18 && y==1 ? printf("can drive"): printf("can not drive"))
int main(){
    int age=19;
    int license=0;

    Drive(age, license);
    return 0;
}
    