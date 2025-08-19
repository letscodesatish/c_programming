#include<stdio.h>
#include<string.h>

struct employee {
    int code;
    float salary;
    char name[15];
};
void show(struct employee e1);
void show(struct employee e1){
    printf("code is %d\nsalary is %f\nname is %s\n",e1.code,e1.salary,e1.name);
}
int main(){
    struct employee e1;
    e1.code=45;
    strcpy(e1.name,"satish");
    e1.salary=35444;
    show(e1);
    return 0;
}