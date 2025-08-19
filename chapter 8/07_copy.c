#include<stdio.h>
#include<string.h>
int main(){
    char st[]="satish";
    char target[30];
    strcpy(target,st);
    printf("%s %s",st,target);
    return 0;
}