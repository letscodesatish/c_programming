// #include<stdio.h>
// int main(){
//     char name[10];
//     int a;
//     FILE *fp;
//     fp=fopen("rec.txt","w");
//     printf("Enter name:");
//     scanf("%s",&name);
//     printf("Enter age:");
//     scanf("%d",&a);
//     fprintf(fp,"%s %d",name,a);
//     fclose(fp);
//     return 0;
// }
#include<stdio.h>
struct student{char name[20]; float marks;}stu;
int main(){
   
    FILE *fp;
    fp=fopen("rec.txt","r");
    printf("name\t marks\n");
    while(fscanf(fp,"%s %d",&stu.name,&stu.marks)!=EOF)
    printf("%s\t %d\n",stu.name,stu.marks);
    fclose(fp);
    return 0;

}