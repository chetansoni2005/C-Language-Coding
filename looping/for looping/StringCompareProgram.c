#include<stdio.h>
void main()
{
    char a[10],b[10];
    int i,t;
    printf("e 2 s");
    scanf("%s",a);
    scanf("%s",b);
    for(i=0;a[i]!=NULL||b[i]!=NULL;i++)
    {
        if(a[i]==b[i])
        t=1;
        else
        {
            t=0;
            break;
        }

    }
    if(t==1)
    printf("same");
    else 
    printf("not");
    }