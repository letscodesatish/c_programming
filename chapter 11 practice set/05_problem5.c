#include<stdio.h>
#include<stdlib.h>

int main(){
    int n=7;
    int*ptr;
    ptr=(int*)malloc(10*sizeof(int));
    for(int i=0;i<10;i++){
        printf("%d X %d =%d\n",n,i+1,n*(i+1));
    }
    ptr=(int*)realloc(ptr,15*sizeof(int));
    for(int i=0;i<15;i++){
        printf("%d X %d =%d\n",n,i+1,n*(i+1));
    }
    return 0;
}