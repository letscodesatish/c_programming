#include<stdio.h>
#include<string.h>
int main(){
    char c='s';
    int count =0;
    char str[]="satish kumar sharma";
    for(int i=0;i<strlen(str);i++){
        if(str[i]==c){
            count++;
        }
    }
    printf("%d",count);
}