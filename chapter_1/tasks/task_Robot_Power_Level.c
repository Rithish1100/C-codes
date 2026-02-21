#include <stdio.h>
int main()
{
	float power;
	float doublepower;
	float halfpower;

	printf("Enter the value of power level:");
	scanf("%f",&power);
	
	doublepower=power*2;
	halfpower=power/2;

	printf("Power after doubling:%f\n",doublepower);
	printf("Power after halfing:%f\n",halfpower);

	

	
}
