#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10],i,j,k,R1,C1,R2,C2;
	printf("Enter size of 1st matrix\n");
	scanf("%d%d",&R1,&C1);
	printf("Enter size of 2nd matrix\n");
	scanf("%d%d",&R2,&C2);
	if((C1=R2))
	{
		int(*p)[C1],(*q)[C2],(*r)[C2];
		p=a;
		q=b;
		r=c;
		printf("Enter 1st matrix values:\n");
		 for(i=0;i<R1;i++)
		 {
			for(j=0;j<C1;j++)
			{
				scanf("%d\t",(*(p+i)+j));
			}
		}  
		printf("Enter 2nd matrix values:\n"); 
		  for(i=0;i<R2;i++)
		  {
			for(j=0;j<C2;j++)
			{
				scanf("%d\t",(*(q+i)+j));
			}
		  }
		for(i=0;i<R1;i++)
		{
			for(j=0;j<C2;j++)
			{
				*(*(r+i)+j)=0;
				for(k=0;k<C1;k++)
				{
				*(*(r+i)+j)=(*(*(r+i)+j))+(*(*(p+i)+k) * (*(*(q+k)+j)));
			    }
			}
		}
		printf("The resultant matrix:\n");
		for(i=0;i<R1;i++)
		{
		   for(j=0;j<C2;j++)
           {
		     printf("%d\t",*(*(r+i)+j));
	       }
	       printf("\n");
	    }
    }
	    else 
	    printf("Sorry!Your size of matrices does not support matrix multiplication\n");
	    return 0;
}
