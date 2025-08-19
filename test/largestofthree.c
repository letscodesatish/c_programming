#include<stdio.h>
int main(){
    int a,b,c,largest;
    printf("Enter the 3 number");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b){
        if(a>c){
            largest=a;
        }
        else{
            largest=b;
        }
    }
    else{
        if(b>c){
            largest=b;
        }
        else{
            largest=c;
        }
    }
    printf("The largest no.%d",largest);
    return 0;
}