#include<stdio.h>
void main()
{
    char a[20];
    int i,cp=0,sm=0,of=0;
    printf("ent a st");
    scanf("%s",a);
    for(i=0;a[i]!=NULL;i++)
    {
        if(a[i]>=65&& a[i]<=90)
        cp=cp+1;
        else if (a[i]>=97&& a[i]<=122)
        sm=sm+1;
        else
        of= of+1;
            }
            printf("cap=%d  sm=%d of=%d",cp,sm,of);

}