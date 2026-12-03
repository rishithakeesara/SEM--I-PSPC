#include<stdio.h>
int main()
{
	int a[100],i,j,temp,min,n;
	printf("Enter number of elements in array\n");
	scanf("%d",&n);
	printf("Enter %d elements\n",n);
	for(j=0;j<n;j++)
	scanf("%d",&a[j]);
	printf("The elements are:\n");
	for(i=0;i<n-1;i++);
	{
		min=i;
		for(j=i;j<n;j++)
		{
			if(a[j]<a[min])
			min=j;
		}
		if(i!=min)
		{
			temp=a[i];
			a[i]=a[min];
			a[min]=temp;
		}
	}
	printf("The sorted array is:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);  
		}
   return 0;
}
