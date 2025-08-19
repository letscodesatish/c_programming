#include<stdio.h>
int main(){
    char ch;
    FILE *ptr;
    ptr=fopen("satish.txt","r");
    while(1){
        ch=fgetc(ptr);
        printf("%c",ch);
        //when all the content of the file has been read
        if(ch==EOF){
            break;
        }
    }
    return 0;
}