#include<stdio.h>
void main()
{
int a[5],*p;
*p=&a[1000];
printf("%d",a);
printf("%d",*p);
p++;
}