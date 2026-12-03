#include<stdio.h>
int main()
{
	int a[100],i,n,s;
	printf("Enter size of array\n");
	scanf("%d",&n);
	printf("Enter %d values in array",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter the element to search\n");
	scanf("%d",&s);
	for(i=0;i<n;i++)
	{
		if(s==a[i])
		{
			printf("Element is found at %d position\n",i+1);
			break;
		}
	}
	if(i==n)
	{
		printf("%d is not found\n",s);
	}
	return 0;
}
