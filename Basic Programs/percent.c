#include <stdio.h>
int main()
{
    int a;
    float p1,p2,p3;
    printf("Enter a no.");
    scanf("%d",&a);
    p1=((10.0/100)*a);
    printf("The 10%% is %.2f\n",p1);
    p2=((20.0/100)*a);
    printf("The 20%% is %.2f\n",p2);
    p3=((30.0/100)*a);
    printf("The 30%% is %.2f\n",p3);
    return 0;
}
