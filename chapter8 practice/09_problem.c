#include<stdio.h>
#include<string.h>
int main(){
    char c='z';
    int count=0;
    char str[]="satish kumar sharma";
    for(int i=0;i<strlen(str);i++){
        if(str[i]==c){
            count=1;
            break;
        }

    }
    if(count){
        printf("Yes it contain");
    }
    else{
        printf("Not contain");
    }
}