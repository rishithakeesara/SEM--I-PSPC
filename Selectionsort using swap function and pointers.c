#include<stdio.h>
void swap(int *x,int *y)
{
	int temp=*x;
	    *x=*y;
	    *y=temp;
}
void Selectionsort(int *p,int n)
{
	int i,max,j;
	for(i=0;i<n-1;i++)
	{
		max=i;
		for(j=i;j<n;j++)
		{
			if (*(p+max)<*(p+j))
			max=j;
		}
		if(i!=max)
		{
			swap((p+i),(p+max));
		}
	}
}
	int main()
	{
		int a[100],i,n,*p;
		p=a;
		printf("Enter number of array elements\n");
		scanf("%d",&n);
		printf("Enter array values:\n");
		for(i=0;i<n;i++)
		scanf("%d",(p+i));
		Selectionsort(*p,n);
		printf("The sorted array elements are:\n");
		for(i=0;i<n;i++)
		{
			printf("%d\t",*(p+i));
		}
		return 0;
	}
