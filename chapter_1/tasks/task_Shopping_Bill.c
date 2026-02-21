#include<stdio.h>
int main()
{
	int pprd;
	int qprd;
	int tot;

	printf("Enter the price of the product:");
	scanf("%d",&pprd);

	printf("Enter quantity of product:");
	scanf("%d",&qprd);

	tot=pprd*qprd;

	printf("The total bill amount =%d",tot);

}
