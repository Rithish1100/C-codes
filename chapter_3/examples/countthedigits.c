#include<stdio.h>
int main()
{
	int count=0;
	int digits;

	printf("Enter the number of digits:");
	scanf("%d",&digits);

	if( digits==0)
	{
		count=1;
	}
	else
	{
		while(digits!=0)
		{
			digits=digits/10;
			count++;
		}
		printf("%d\n",count);
	}
}
