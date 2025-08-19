#include<stdio.h>

int main(){
    int a=1,b=0;
    printf("The value of a and b %d\n",a&&b);
    printf("The value of a or b %d\n",a||b);
    printf("The value of not(a) is %d\n",!a);

    if(a&&b){
        printf("Both are true\n");
    }
    if(a){
        if (b){
            printf("Both are true");
        }

    }

    return 0;
}