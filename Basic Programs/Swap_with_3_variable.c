#include<stdio.h>
int main()
{
   int n1,n2,c;
   printf("Enter the 1st no.= ");
   scanf("%d",&n1);
   printf("Enter the 2nd no.= ");
   scanf("%d",&n2);
   c=n1;
   n1=n2;
   n2=c;
   printf( "value of n1 is %d\n",n1);
   printf("value of n2 is %d\n",n2);
   return 0;
}
