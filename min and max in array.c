#include<stdio.h>
int min(int a[ ] ,int n)
{
	int i,x=a[0];
  for(i=1;i<n;i++)
{
	if(x>a[i])
	x=a[i];
}
 return x;
}
int max(int a[],int n)
{
	int i, x=a[0];
	for(i=1;i<n;i++)
	{
		if(x<a[i])
		x=a[i];
	}
	return x;
}
int main()
{
	int a[100],n,i;
	printf("Enter number of array values\n");
	scanf("%d",&n);
	printf("Enter array values\n");
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
		printf("The min value=%d\n",min(a,n));
		printf("The max value=%d\n",max(a,n));
		return 0;
	
}
