#include<stdio.h> 
void prime (int n)
{
	int i,c=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			c++;
		}
	}
	if(c==2)
	printf("prime number\n",n);
	else
	printf("not a prime number\n",n);
}
int main()
{
	int n;
	printf(" Enter value to check\n");
	scanf("%d",&n);
	prime(n);
	return 0;

}
