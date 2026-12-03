#include<stdio.h>
int Bubblesort(int [],int )
int linearsearch(int [],int )
int main()
{
	int arr[100],n,i,op,pos,s;
	printf("Enter number of array values\n");
	scanf("%d",&n);
	printf("Enter array values\n");
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	printf("Enter 1 for sorting,2 for searching,3 for exit\n");
	scanf("%d",&n);
	switch(op)
	{
		Case-1:Bubble sort (arr,n);
		       break;
	    Case-2:printf("Enter element to search\n");
	           scanf("%d",&s);
	           pos=linearsearch(arr,s);
	           if(pos==-1)
	           printf("Element not found\n");
	           else
	           printf("Element found at %d position\n",pos);
	           break;
	    Case-3:return;
    }
     return 0;
}
 Bubblesort(int x[],int n)
 {
 	int i,j,temp;
 	for(i=0;i<n-1;i++)
 	{
 		for(i=0;i<n-1;i++)
 		{
 			for(j=0;j<n-i-1;i++)
 			{
 				if(a[j]>a[j+1])
 				{
 					temp=a[j];
 					a[j]=a[j+1];
 					a[j+1]=temp;
				 }
		    }
    	}
    
    ]
	printf("The sorted array=");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
 }
    linearsearch(int x[],int n,int key)
    {
    	int i;
    	for(i=0;i<n;i++)
    	{
        if(a[i]==key)
        return 1;
        }
        if(i==n)
        return -1;
    }

