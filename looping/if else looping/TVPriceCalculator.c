#include<stdio.h>
void main()
{
    int size;
    char type;
    printf("enter type and size of tv");
    scanf("%d%c",&size,&type);
 if(type=='a')
  {
    if(size==17)
    printf("7000");
    else if(size==14)
    printf("5000");
  }
 else if(type=='b')
 {
    if(size==17)
    printf("3000");
    else if(size==14)
    printf("2000");
 }
}
