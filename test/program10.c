#include<stdio.h>
int main(){
    int n;
    for(n=1;n<5;n++){
        if(n==3){
            printf("I understand the break\n");
            break;
        }
        printf("Num=%d\n",n);
    }
    printf("out of loop\n");
    return 0;
}