#include <stdio.h>
void main()
{
    int max, i, a[10];
    printf("\nenter numbers  ");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    max = a[0];
    for (i = 1; i < 10; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }
        printf("max is   %d", max);
}