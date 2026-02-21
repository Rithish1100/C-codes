#include<stdio.h>
int main()
{
	int noburg;
	float costburg;
	float totcost;

	printf("Enter the number of burgers:");
	scanf("%d",&noburg);

	printf("Enter the cost per burgers:");
	scanf("%f",&costburg);

	totcost=noburg*costburg;

	printf("The total cost=%f\n",totcost);
}

