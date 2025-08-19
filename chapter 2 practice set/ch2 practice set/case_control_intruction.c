#include <stdio.h>

int main()
{
    int a, day;
    printf("Enter the s.no of day");
    scanf("%d", &a);
    day = a;

    switch (day)
    {
    case 1:
        printf("Monday\n");
        break;
    case 2:
        printf("Tuesday\n");
        break;
    case 3:
        printf("Wensday\n");
        break;
    case 4:
        printf("Thusday\n");
        break;
    case 5:
        printf("Friday\n");
        break;
    case 6:
        printf("Saturday\n");
        break;
    case 7:
        printf("Sunday\n");
        break;
    }
    return 0;
}