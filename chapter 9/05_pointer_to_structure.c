#include<stdio.h>
#include<string.h>
struct employee{
    int code;
    float salary;
    char name[15];
};
int main(){
    struct employee e1;
    struct employee *ptr;
    ptr=&e1;
    e1.code=56;
    e1.salary=568888.7777;
    strcpy(e1.name,"Satish");
    printf("%d %.2f %s",(*ptr).code,(*ptr).salary,(*ptr).name);
    printf("%d %.2f %s",ptr->code,ptr->salary,ptr->name);
    return 0;

}