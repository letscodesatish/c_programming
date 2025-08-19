#include<stdio.h>
int main(){
    FILE *ptr;
    int a;
    ptr=fopen("satish.txt","r");
    fscanf(ptr,"%d",&a);
    fclose(ptr);
    ptr=fopen("satish.txt","w");
    fprintf(ptr,"%d",a*2);
    fclose(ptr);
    return 0;
}