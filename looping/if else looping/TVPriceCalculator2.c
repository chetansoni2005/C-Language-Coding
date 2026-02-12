#include<stdio.h>
int main()
{
    int e;
    char f;
    printf("enter type and size of tv");
    scanf("%d%c",&e,&f);
  if(f=='a')
  {
    if(e==17)
    printf("7000");
    else if(e==14)
    printf("5000");
  }
    else if(f=='b')
{
    if(e==17)
    printf("3000");
    else if(e==14)
    printf("2000");
}
}
