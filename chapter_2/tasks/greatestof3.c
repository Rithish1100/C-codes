/*
 *file name:check even or odd
date:06/02/2026
descrption:to check even or odd
*/
#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;
	
	printf("enter the 1st no");
	scanf("%d",&a);

	printf("enter the 2nd no");
	scanf("%d",&b);

	printf("enter the 3rd no");
	scanf("%d",&c);

	if(a>b && a>c)
	{
		printf("first no is the greatest%d\n",a);
	}
	else if (b>a && b>c)
	{
		printf("second no is the greatest%d\n",b);
	}
	else if(c>a && c>b)
	{
		printf("third no is the greatest%d\n",c);
	}

}
