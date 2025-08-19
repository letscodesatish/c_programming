#include<stdio.h>

int main()
{
    int age;

    printf("Enter age..!\n");
    scanf("%d", &age);
    clrscr();

    if("age>=18")
    {
    printf("Eligible for vote");
    }
    
    else
    
    {
    printf("Not eligible for vote");
    }
    getch();
    return 0;
}