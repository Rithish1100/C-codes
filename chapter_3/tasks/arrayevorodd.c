#include<stdio.h>
int main()
{
	int arr[5];
	int odd;
	int even;
	int i;

	for(i=0;i<5;i++)
	{
		printf("Enter the numbers of array:");
		scanf("%d",&arr[i]);
	}
	for(i=0;i<5;i++)
	{
		if(arr[i]%2==0)
		{
			printf("Its even%d\n",arr[i]);
		}
		else
		{
			printf("Its odd%d\n",arr[i]);
		}

	}
}
