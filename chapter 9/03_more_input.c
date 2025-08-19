#include<stdio.h>

struct employee{
    int code;
    float salary;
    char name[10];
};
int main(){
    struct employee e1;
    printf("Enter the employee code\n");
    scanf("%d",&e1.code);

    printf("Enter the employee name \n");
    scanf("%s",&e1.name);

    printf("Enter the employee salary\n");
    scanf("%f",&e1.salary);

    printf("Enter the employee code\n");
    scanf("%d",&e1.code);
    printf("Enter the employee name\n");
    scanf("%s",&e1.name);
    printf("Enter the employee salary\n");
    scanf("%f",&e1.salary);
    printf("Enter the employee code\n");
    scanf("%d",&e1.code);
    printf("Enter the employee name\n");
    scanf("%s",&e1.name);
    printf("Enter the employee salary\n");
    scanf("%f",&e1.salary);
    return 0;
}