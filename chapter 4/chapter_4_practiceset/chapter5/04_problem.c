#include<stdio.h>
int main(){
    int a=9,d,b=0,c=1;
    for(int i=1;i<=a;i++){
        printf("%d ",d=b+c);
        c=b;
        b=d;
    }
    return 0;
}
/*#include<stdio.h>
int fabonacci(int);
int fabonacci(int n){
    if(n==1 || n==2){
        return 1;
    }
    return fabonacci(n-1)+fabonacci(n-2);
}
int main(){
    int n;
    printf("Enter the term");
    scanf("%d",&n);
    printf("%d",fabonacci(n));
    return 0;
}*/