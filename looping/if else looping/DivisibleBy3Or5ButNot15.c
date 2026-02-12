#include <stdio.h>
void main()
{
    int n;
    printf("ent a num ");
    scanf("%d",&n);
    if ((n % 3 == 0 || n % 5 == 0) &&! (n % 15 == 0))
    {
        printf("tne num is div by 3 &5 but not 15");
    }
    else{
          printf("tne num is not  div by 3 &5 but not 15");
    }
}
