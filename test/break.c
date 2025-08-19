#include<stdio.h>
int main(){
    for(int i=0;i<5;i++){
        if(i==3){
            printf("I understand the break statement\n");
            break;
        }
       printf("%d\n",i);   
    }
    printf("Out of loop\n");
    return 0;
}