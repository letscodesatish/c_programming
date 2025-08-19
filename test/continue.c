#include<stdio.h>
int main(){
    for(int i=0;i<5;i++){
        if(i==3){
            printf("I understand continue statement\n");
        }
        printf("%d\n",i);
    }
    printf("Out of loop");
    return 0;
}