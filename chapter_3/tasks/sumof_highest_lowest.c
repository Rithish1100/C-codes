#include<stdio.h>
int main()
{
	int arr[10];
	int max;
	int min;
	int i;
	int sum;

	for(i=0;i<6;i++)
	{
		printf("enter the digits");
		scanf("%d",&arr[i]);
	}
	max=arr[0];
	min=arr[0];
	for(i=1;i<6;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
		else if(arr[i]<min)
		{
			min=arr[i];
		}
	}
	sum=max+min;
	printf("sum of highest and lowest%d",sum);

}
