#include<stdio.h>
int main(){
    int choice;
    printf("Enter the choice");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("first choice\n");
        break;
        case 2:
        printf("second choice\n");
        break;
        case 3:
        printf("third choice\n");
        break;
        case 4:
        printf("fourth choice\n");
        break;
        default :
        printf("wrong choice");
    }
    return 0;

}