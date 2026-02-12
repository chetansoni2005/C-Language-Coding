#include <stdio.h>
void main()
{
    int i, a[5], n;
    printf("ent a numbers");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("ent a num n");
    scanf("%d", &n);
    for (i = 0; i < 5; i++)
    {
        if (a[i] == n)
        {
            printf("the num is avilable");
            break;
        }

    }
        if(i==5)
         printf("num is not avialable");
}
