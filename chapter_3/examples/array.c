#include<stdio.h>
int main()
{
	int i;
	int array[5];

	for(i=0;i<5;i++)
	{
		printf("enter the array elements:");
		scanf("%d",&array[i]);
	}
	for(i=0;i<5;i++)
	{
		printf("the array is in index%d and%d\n",i,array[i]);
	}
}
