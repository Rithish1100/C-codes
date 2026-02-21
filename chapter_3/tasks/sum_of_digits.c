#include<stdio.h>
int main()
{
	int sum=4;
	int sum1=1;
	int sum_2=0;

	while(sum<5)
	{
		printf("Enter the digit");
		scanf("%d",&sum);
		sum_2+=sum;
		sum-=1;

	}
	printf("%d",sum_2);
}
