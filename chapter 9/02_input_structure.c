#include<stdio.h>
#include<string.h>

struct employee {
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e1;
    printf("Enter the name\n");
    scanf("%s",&e1.name);
    printf("Enter the code\n");
    scanf("%d",&e1.code);
    printf("Enter the saraly\n");
    scanf("%f",&e1.salary);
    printf("%d %s %f",e1.code,e1.name,e1.salary);

return 0;
}