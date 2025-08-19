#include<stdio.h>

int main(){
    int a,s=0,i;
    printf("Enter a num");
    scanf("%d",&a);
    for (i=1;i<=a;i++){
        if (a%i==0){
        s++;

        }}
if (s==2){
    printf("prime ");
    }
else if(s==1){
    printf("Neither prime nor notprime");
    }

else {
    printf("not prime");
}
    return 0;
}