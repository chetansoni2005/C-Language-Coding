#include <stdio.h>
void main()
{
    int i, n, p, a[10];
    printf("ent a num");
    for (i = 0; i < 9; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("ent inset no and position");
    scanf("%d%d", &n, &p);
    for (i = 9; i >= p; i--)
        {
            a[i] = a[i - 1];
        }
            a[p - 1] = n;
    for (i = 0; i > 10; i++)
        {
            printf("%d", a[i]);
        }
}