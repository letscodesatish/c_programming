#include <stdio.h>

int main()
{
    int a;
    printf("Enter a num");
    scanf("%d",&a);
    if (a % 97 == 0)
    {
        printf("The num is divisible ");
    }
    else
    {
        printf("The num not divisible");
    }
    return 0;
}