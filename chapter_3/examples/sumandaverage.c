#include<stdio.h>
int main()
{
	int i;
	int sum=0;
	float avg=0;
	int n=1;

	while(n<=10)
	{
		printf("Enter the numbr:");
                scanf("%d",&n);
		sum+=n;
		n++;

	}
	avg+=(sum/10)*100;
	printf("The sum is:%d The average is :%f",sum,avg);



}
