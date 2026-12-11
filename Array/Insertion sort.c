/*WACP to perform insertion sort */
#include<stdio.h>
int main()
{
	int n,j,key;
	printf("Enter the size of array");
	scanf("%d",&n);
	int a[n];
	int i;
	printf("enter the elements in the array");
	for(i=1;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=1;i<n;i++)
	{
		key=a[i];
		j=i-1;
		while (j>=0 && a[j]>key)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}

	printf("Array in assending order:\n");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	return 0;
}
