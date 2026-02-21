#include<stdio.h>
int main()
{
	int arr[5];
	int i=0;

	for(i=0;i<5;i++)
	{
		printf("Enter the digits:");
		scanf("%d",&arr[i]);
	}
	for(i=0;i<5;i+=2)
	{
		printf("The alternative elements are:%d\n",arr[i]);
	}
}
