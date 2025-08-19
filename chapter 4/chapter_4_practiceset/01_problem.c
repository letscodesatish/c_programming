//multiplication table of given num
#include<stdio.h>
int main(){
    int n,b;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=10;i++){
        b=n*i;
        printf("%d X %d = %d\n",n,i,b);
    }
    return 0;
}