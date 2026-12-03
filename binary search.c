#include<stdio.h>
int main()
{
	int a[100],n,i,l,h,s,mid;
	printf("Enter number of values in array\n");
	scanf("%d",&n);
	printf("Enter %d values",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	printf("Enter the number to search\n");
	scanf("%d",&s);
	l=0;
	h=n-1;
	while(l<=h)
	{
		mid=(l+h)/2;
		if(s==a[mid])
		{
			printf("%d is found at %d position\n",s,mid+1);
			break;
		}
	   else if(s<a[mid])
	{
		h=mid-1;
	} 
	else
	{
		l=mid+1;
	}
    }
    if((l>h)||(l==n))
    {
	 printf("%d is not found\n",s);
   }
   return 0;
}
