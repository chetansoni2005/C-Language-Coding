#include <stdio.h>

void main()
{
    int a[5], i;
    printf("ent a num ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (a[i] % 2 == 0)
        {
            printf("%d",a[i]);
        }
        if(!a[i] % 2 == 0)
        {
            printf(" %d",a[i]);
        }
    }
}