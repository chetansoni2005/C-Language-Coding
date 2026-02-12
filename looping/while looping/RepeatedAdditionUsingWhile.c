#include<stdio.h>
void main()
{
int i,a,b,s;
printf("ent 2 num");
scanf("%d%d",&a,&b);
s=0;
i=1;
while(i<=b)
{
    s=s+a;
    i++;
}
printf("%d",s);
}