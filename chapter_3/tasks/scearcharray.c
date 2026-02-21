#include<stdio.h>
int main()
{
	int sh;
	int arr[5];
	int i;

	for (i=0;i<5;i++)
	{
		printf("enter the digits in array:\n");
		scanf("%d",&arr[i]);
	}
	printf("enter the digit to find:\n");
	scanf("%d",&sh);

	for (i=0;i<5;i++)
	{
		if(arr[i]==sh)
		{
			printf("the number exist in the array\n");
			break;
		}
		else
		{
			printf("the number does not exist\n");
		}
	}
	
}
