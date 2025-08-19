#include <stdio.h>
int main()
{
    int n, i=1, f = 1;
    while (i <= 10)
    {
        f = f * i;
        i++;
    }
    printf("%d", f);
    return 0;
}