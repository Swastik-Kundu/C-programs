#include<stdio.h>
int main()
{
 int l,b;
 int a,p;
   printf("Enter the lenghth of the rectangle = ");
   scanf("%d",&l);
   printf("Enter the braedth of the rectangle= ");
   scanf("%d",&b);
   a=(l*b);
   printf("the area of the rectangle is %d\n",a);
   p=(2*(l+b));
   printf("The peremeter of the rectangle is %d\n",p);
   return 0;
}
