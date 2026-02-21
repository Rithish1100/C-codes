#include<stdio.h>
int main()
{
	int arr[10];
	int rev;
	int i=0;
	int n;

	for(i=0;i<5;i++)
	{
		printf("enter the value to reverse");
		scanf("%d",&arr[i]);
	}
	n=sizeof(arr[i]);
	for(i=n;i>=0;i--)
	{
		printf("the reversed value are%d\n",arr[i]);
	}
}
