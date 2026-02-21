#include<stdio.h>
int main()
{
	int arr[5];
	int num=10;
	int i;
	int count;

	for(i=0;i<5;i++)
	{
		printf("Enter the numbers:");
		scanf("%d",&arr[i]);
	}
	for(i=0;i<5;i++)
	{
		if(arr[i]>num)
		{
			count+=1;
		}
	}
	printf("numbers grater than 10 are:%d",count);
}
