//Program to print a message if negative number is entered
#include<stdio.h>
int main(){
    int i;
    printf("Enter a number");
    scanf("%d",&i);
    if(i<0){
        printf("You enter a negative number");
    }
    return 0;
}