#include<stdio.h>
int main(){
    int num;
    FILE *ptr;
ptr=fopen("satish.txt","r");
if(ptr==NULL){
    printf("Sorry the file does not exist!\n");
}
else {
    fscanf(ptr,"%d",&num);
    printf("The vale of num is %d\n",num);
    fscanf(ptr,"%d",&num);
    printf("The value of num is %d\n",num);
}
fclose(ptr);
return 0;
}