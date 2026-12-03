#include<stdio.h>
int main();
{
	int R,C,c,i,j,p;
	printf("Enter R and C values\n");
	scanf("%d%d",&R,&C);
	int a[R][C];
	p=R*C;
	printf("Enter %d elements",p);
	for(i=0;i<R;i++)
	{
		for(j=0;j< C;j++)
		{
			scanf("%d",a[i][j]);
		}
	}
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			printf("%d",a[i][j]);
		}
		printf("\n");	
	}
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			if(a[i][j]==0)
			c++
		}
	}
	if()
}
