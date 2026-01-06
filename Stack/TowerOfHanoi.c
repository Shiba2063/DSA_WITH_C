#include<stdio.h>
#include<stdlib.h>
void TOH(int n,char source,char destination,char auxiliary)
{
	if(n==0)
	{
		return;
		
	}
	else
	{
		TOH(n-1,source,auxiliary,destination);
		printf("\nmove disk %d from %c to %c",n,source,destination);
		TOH(n-1,auxiliary,destination,source);
	}
}
int main()
{
	int n;
	printf("Enter a number of disk:");
	scanf("%d",&n);
	TOH(n,'s','d','a');
	return 0;
}
