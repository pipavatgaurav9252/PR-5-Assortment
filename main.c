#include <stdio.h>

int main()
{
    int a[5];

    for (int i = 0; i <= 4; i++)
    {
        printf("enter the number[%d]: ", i);
        scanf("%d", &a[i]);
    }
    for (int j = 0; j <= 4; j++)
    {
        if (a[j] < 0)

        {
            printf("%d \n", a[j]);
        }
    }
    return 0;
}