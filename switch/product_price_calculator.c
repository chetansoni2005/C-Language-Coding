#include<stdio.h>
#include<conio.h>
void main()
{
char type;
int size;
printf("ent type & size");
scanf("%c%d", &type,&size);
switch(type)
{
    case 'c':
    switch(size)
    {
    case 14:
    printf("5000");
    break;
    case 17:
    printf("7000");
    break;
    }
    break;

    case 'b':
switch(size)
{
case 14:
printf("2000");
break;
case 17:
printf("3000");
break;
}
break;
}
}

