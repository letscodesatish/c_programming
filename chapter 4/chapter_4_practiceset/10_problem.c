/*#include<stdio.h>

int main(){
     int s=0,n;
     printf("Entar a num");
     scanf("%d",&n);
     for(int i=2;i<=n;i++){
        if(n%i==0){
            s=s+1;
        }}
    if(s==0){
        printf("The num is neither not_prime nor not not_prime");
    }
    else if(s==1){
        printf("Prime num");
    }
    else{
        printf("Not prime");
    }
    return 0;
}*/
// 2nd method:
#include <stdio.h>

int main()
{
    int n , not_prime = 0;
    printf("Enter num to check");
    scanf("%d",&n);
    if (n == 0 || n == 1)
        
    {
        printf("Neither prime nor not_prime");
    }
    else
    {
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0 && n != 2 && n != 1)
            {
                not_prime = 1;
                break;
            }
   
    if (not_prime)
        {
            printf("%d is not prime\n", n);
        }
    else
        {
            printf("%d is prime\n", n);
        }
    }
    return 0;
}}