#include<stdio.h>
void swap(int*a,int *b)
{
	int temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
int main()
{
	int x,y;
	printf("Enter 2 values\n");
	scanf("%d%d",&x,&y);
	printf("Before swap 1st value=%d 2nd value=%d\n",x,y);
	swap(&x,&y);
	printf("After swap 1st value=%d 2nd value=%d\n",x,y);
	return 0;
}
