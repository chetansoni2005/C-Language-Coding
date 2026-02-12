#include <stdio.h>
#include <conio.h>

void main()
{
    int bs;
    float ta, da, hra, tot;
    printf("ent basic sallerie ");
    scanf("%d", &bs);
    if (bs >= 10000)
    {
        ta = bs * 5 / 100;
        da = bs * 8 / 100;
        hra = bs * 6 / 100;
    }
    else if (bs >= 8000)
    {
        ta = 1200;
        da = bs * 6 / 100;
        hra = da * 140 / 10;
    }
    else if (bs >= 5000)
    {
        ta = bs * 12 / 100;
        da = bs * 5 / 100;
        hra = bs * 19 / 100;
    }
    else
    {
        ta = 100;
        da = 200;
        hra = 300;
    }
    tot = bs + ta + da + hra;
    printf("total sallrei =%f", tot);
}
