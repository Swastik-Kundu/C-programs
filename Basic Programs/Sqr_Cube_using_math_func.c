#include<stdio.h>
#include<math.h>
int main()
{
   int n,Sq,Cu;
   printf("Enter the no.= ");
   scanf("%d",&n);
   Sq=pow(n,2);
   printf("The sqyare of the no. is %d\n",Sq);
   Cu=pow(n,3);
   printf("The cube of the no. is %d\n",Cu);
   return 0;
}
