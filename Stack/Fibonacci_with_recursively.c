#include<stdio.h>
int RecursionFibonacci(int n)
{
	if(n<=0)
	{
		return 0;
	}
	else if(n==1)
	{
		return 1;
	}
	else
	{
		return RecursionFibonacci(n-1)+RecursionFibonacci(n-2);
	}
}
int main()
{
	int num,i;
	printf("Enter How many number you want to print of Fibonacci series:");
	scanf("%d",&num);
	printf("The Fibonacci series upto %d terms are:",num);
	for(i=0;i<=num;i++)
	{
		printf("%d\t",RecursionFibonacci(i));
	}
	return 0;
}