#include <stdio.h>
#include <conio.h>
void main()
{
    int n;
    printf("enter a no");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("monday");
        case 2:
        printf("tuesday");
        case 3:
        printf("wednesday");
        case 4:
        printf("thrusday");
        case 5:
        printf("friday");
        case 6:
        printf("saturday");
        case 7:
        printf("sunday");
        default:
        printf("sorry");
    }
}