#include<stdio.h>
int factorial(int x);
int main()
{
	int m,res;
	printf("Enter number to find factorial\n");
	scanf("%d",&m);
	res=factorial(m);
	printf("The factorial of %d is %d\n",m,res);
	return 0;
}
 int factorial(int m)
 {
 	int i,fact=1;
 	for(i=1;i<=m;i++)
 	 	fact=fact*i;
 	 	return fact;
	  
 }
