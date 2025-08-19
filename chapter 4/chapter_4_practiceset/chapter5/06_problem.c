#include<stdio.h>
int sum(int);
int sum(int n){
    if(n==1){
        return 1;
    }
    return sum(n-1)+n;
}
int main(){
    int a;
    printf("Enter the no of terms");
    scanf("%d",&a);
    printf("%d",sum(a));
}