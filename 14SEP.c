#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){

    char str1[]="Hello";
    char str2[]="World";

    printf("%d\n", strlen(str1));

    printf("%d\n", strcmp(str1,str2));

    strcpy(str1,str2);

    printf("%s\n", str1);

    printf("%s\n", strcat(str1,str2));
    return 0;
}