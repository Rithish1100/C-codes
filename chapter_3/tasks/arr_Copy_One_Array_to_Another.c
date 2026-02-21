#include<stdio.h>
int main()
{
	int i;
	int arr[5];
	int arr_1[5];
	int a=0;

	for(i=0;i<5;i++)
	{
		printf("Enter the numbers:");
		scanf("%d",&arr[i]);
	}
	for(i=0;i<5;i++)
	{
		a=arr[i];
		arr_1[i]=a;
		printf("Copyed elements:%d\n",arr_1[i]);
		a=0;
	}

}
