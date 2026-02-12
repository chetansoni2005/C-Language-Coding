#include<stdio.h>
int main()
{
    int i, n, j, s, k;
    printf("ent a num ");
    scanf("%d",&n);
    for (i = 0; i <= n; i++)
    {
        for (s = 1; s<= n-i; s++)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        for (k = j - 2; k >= 1; k--)
        {
            printf("%d", k);
        }
        printf("\n");
    }
}