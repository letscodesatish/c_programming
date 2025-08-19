#include <stdio.h>

int main()
{
    int a;
    printf("Enter your age");
    scanf("%d", &a);
    if (a > 60)
    {
        printf("You can drive and senior citizen");
    }
    else if (a > 18)
    {
        printf("You are drive");
    }
    else
    {
        printf("You cannot drive");
    }
    return 0;
}