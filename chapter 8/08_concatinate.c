#include<stdio.h>
#include<string.h>
int main(){
    char source[30]="satsh ";
    char target[]="kumar";
    strcat(source,target);
    printf("%s",source);
    return 0;
}