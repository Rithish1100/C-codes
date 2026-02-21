#include <stdio.h>
int main()
{
	int num;
	int numadd10;
	int numsub10;
	int nummul10;
	float numdiv10;

	printf("Enter an number:");
	scanf("%d",&num);

	numadd10=num+10;
	numsub10=num-10;
	nummul10=num*10;
	numdiv10=num/10;

	printf("Number after adding 10 :%d\n",numadd10);
	printf("Number after subtracting 10:%d\n",numsub10);
	printf("Number after multipying 10:%d\n",nummul10);
	printf("Number after dividing 10:%f\n",numdiv10);
	

	
}
