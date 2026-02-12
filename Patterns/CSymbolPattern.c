#include<stdio.h>
void main()
{
    int n ,i ,j;
    printf("ent a num ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
      for(j=1;j<=n;j++)
      {
        if(i==1||j==1||i==n)
        printf("#");
        else 
        printf(" ");
      }
      printf("\n");
    }
  //  for(i=1;i<=n;i++);
    //{
//     for(j=1;j<=i;j++)
  //   {
    //   printf("@");
//     }
  //   printf("\n");
    //}
}    
    