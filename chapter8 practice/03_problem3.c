#include<stdio.h>
int strlen(char str[]){
    int i=0,count;
    char c= str[i];
    while(c!='\0'){
        c=str[i];
        i++;
    }
    count =i-1;

}
int main(){
    char str[]="Satishkumar";
    printf("%d",strlen(str));
    return 0;
}