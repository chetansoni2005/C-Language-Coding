#include <stdio.h>
#include <string.h>
void main()
{
    char a[10], b[10];
    int i;
    scanf("%s", a);
    for (i = 0; a[i]!= NULL; i++)
    {
        b[i] = a[i];
    }
    b[i]= NULL;
    printf("%s", b);
}