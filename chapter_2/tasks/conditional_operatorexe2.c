/*
 *file name:check even or odd
date:06/02/2026
descrption:to check even or odd
*/
#include<stdio.h>
int main()
{
	int n;
	printf("enter the number to check even or odd:");
	scanf("%d",&n);

	if(n % 2 == 0)
	{
		printf("its even%d",n);
	}
	else
	{
		printf("its odd%d",n);
    	}

}
