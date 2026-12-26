#include<stdio.h>
#include<math.h>
int main()
{
   int p,b,h;
   printf("Enter the value of perpendicular= ");
   scanf("%d",&p);
   printf("Enter the value of Base=  ");
   scanf("%d",&b);
   h=sqrt((p*p)+(b*b));
   printf("The Hypo is %d\n",h);
   return 0;
}
