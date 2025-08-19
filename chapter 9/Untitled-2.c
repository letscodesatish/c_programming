#include<string.h>

struct employee {
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e3;
    printf("Enter the name\n");
    scanf("%s",&e3.name);
    printf("Enter the code\n");
    scanf("%d",&e3.code);
    printf("Enter the saraly\n");
    scanf("%f",&e3.salary);
    printf("%d %s %f",e3.code,e3.name,e3.salary);

return 0;
}