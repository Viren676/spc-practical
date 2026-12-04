#include <stdio.h>
/*int main(){
    int array[3][3];
    int r,c;
    int sum=0;

    for(r=0;r<3;r++){
        for(c=0;c<3;c++){
            scanf("%d",&array[r][c]);
        }
    }
    for (r = 0; r<3; r++){
        for (c = 0; c<3; c++){
            sum += array[r][c];
        }
    }
    printf("%d",sum);
}*/

int main(){
    int array[3][3];
    int r,c;
    

    for(r=0;r<3;r++){
        for(c=0;c<3;c++){
            scanf("%d",&array[r][c]);
        }
    }
    for (r = 0; r<2; r++){
        int sum=0;
        for (c = 0; c<3; c++){
            sum += array[r][c];
        }
        printf("Sum of two rows:%d\n",sum);
    }
    
}