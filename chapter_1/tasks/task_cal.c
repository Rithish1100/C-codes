/* file name:calculator
 * date:06/02/2026
 * author:Rithish
 * descrption:
 */
#include <stdio.h>
int main()
{
        int num_1;
        int num_2;
	int add;
	int sub;
	float div;
	int mul;
	float mod;
	
	printf("enter the digits:");
	scanf("%d",&num_1);

	printf("enter the 2nd digit to perform operation:");
	scanf("%d",&num_2);

	add=num_1+num_2;
	sub=num_1-num_2;
	div=num_1/num_2;
	mul=num_1*num_2;
	mod=num_1%num_2;

	printf("addition:%d\n",add);
	printf("substraction:%d\n",sub);
	printf("multiplication:%d\n",mul);
	printf("division:%f\n",div);
	printf("mod:%f\n",mod);
}
