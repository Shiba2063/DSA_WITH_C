#include<stdio.h>
int Recursive_GCD(int x,int y)
{
	int a,b;
	if(x<y)
	{
		a=x;
		b=y;
	}
	else
	{
		a=y;
		b=x;
	}
	if(a==0)
	{
		return b;
	}
	else
	{
		return Recursive_GCD(a,b%a);
	}
}
int main()
{
	int num1,num2;
	printf("Enter a two number do yo want to find GCD:");
	scanf("%d%d",&num1,&num2);
	printf("The GCD of %d and %d is:%d",num1,num2,Recursive_GCD(num1,num2));
	return 0;
}