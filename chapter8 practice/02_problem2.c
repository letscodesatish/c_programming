#include<stdio.h>
int main(){
    char st[7];
    // scanf("%s",st);
    // printf("%s",st);
    for(int i=0;i<6;i++){
        scanf("%c",&st[i]);
        fflush(stdin);
    }
    st[6]='\0';
    for(int j=0;j<7;j++){
        printf("%c",st[j]);
    }
   
    return 0;

}