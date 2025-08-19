 /*#include<stdio.h>
int main(){
     int i=2,n,not_prime=0;
    printf("Enter the  number");
    scanf("%d",&n);
    if(n==0 || n==1){
        printf("Neither prime nor not_prime");
    }
    else {
        while(i<n){
        if(n%i==0){
        not_prime=1;
        break;   
        }
        i++;
        
        }
    }

if(not_prime){
    printf("not prime");
}
else {
    printf("prime");
}
return 0;
}*/

#include<stdio.h>
int main(){
    int i=2,n=17,not_prime=0;
    if(n==0 || n==1){
        printf("Neither prime nor not_prime");
    }
    else {
        do{

        if(n%i==0){
        not_prime=1;
        break;   
        }
        i++;
        }while(i<n);
    }
    
        
if(not_prime){
    printf("not prime");
}
else {
    printf("prime");
}
return 0;
}