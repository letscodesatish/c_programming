#include<stdio.h>
int fib(int);
int main(){
     int n;
     printf("Enter the no. of term");
     scanf("%d",&n);
     for(int i=0;i<n;i++){
        printf("%d",fib(i));
        printf("\n");
     }
     return 0;
}
int fib(int x){
    if(x==0 ){
        return 0;
    }
    else if(x==1){
        return 1;
    }
    else{
        return(fib(x-1)+fib(x-2));
    }
}