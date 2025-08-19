#include<stdio.h>

int main(){
    char a;
    printf("Enter a num:");
    scanf("%c",&a);

    switch(a){
        case 'A':
        printf("You enter 1\n");
        break;
        case 'B':
        printf("You enter 2\n");
        break;

        case 'C':
        printf("You enter 3\n");
        break;
        default :
        printf("Nothing matched");
        return 0;


    }
}