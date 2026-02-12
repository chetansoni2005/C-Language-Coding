#include<stdio.h>
void main()
{
  float u,b;
  printf("enter unit");
  scanf("%f",&u);
  if(u<=100)
  {
    b= 100 + u*2.6;
    printf("bill=%f",b);
  }
  else if(u<=200)
  {
    b=200+3.9*u;
    printf("bill = %f",b);
  }
  else if(u<=300)
{
  b=300 + 4.5*u;
  printf("bill=%f",b);
}
else
{
  b = 500 + u *6.9 ;
  printf("bill=%f",b);
}
}