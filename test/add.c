#include<stdio.h>
int fib(int);
int fib(int a){
    if(a==0 || a==1){
        return 1;
    }
    else{
        return(fib(a-1)+fib(a-2));
    }
}
int main(){
    int a;
    printf("Enter the num of term");
    scanf("%d",&a);
    for(int i=0;i<a;i++){

    printf("%d",fib(i));
    printf("\n");
    }
    return 0;

}