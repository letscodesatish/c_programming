#include<stdio.h>
int main(){
    int choice;
    printf("Enter the choice");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("first");
        break;
        case 2:
        printf("Second");
break;
        case 3:
        printf("third");
        break;
        default:
        printf("last");
    }
    return 0
    ;
}