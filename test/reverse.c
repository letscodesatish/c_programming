#include<stdio.h>
int main(){
    int a,l,rev = 0,sum = 0 ;
    printf("Enter 3digit number");
    scanf("%d",&a);
    if (a>100 && a<999)
    {
        for(int i = 0; i < 3; i++)
        {
            l = a%10;
            rev = rev*10 + l;
            a = a/10;
            sum = sum + l;
        }

        printf("Reverse is : %d\nSum: %d",rev,sum);
    }
    else{
        printf("bsdwale 3 digit daal\n");
    }
    return 0;
}