#include <stdio.h>

void luckything(){

    printf("This is your lucky thing \n");
    
}

int notverylucky(){

    printf("This is nothing \n");
    return 6677;
}

int main(){

    luckything();
    //printf("%d", luckything);
    printf("%d", notverylucky);
}
