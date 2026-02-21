#include<stdio.h>
int main()
{
	int a = 300, b = 10;
	int max;
	max = (a > b) ? a : b;

	printf("a : %d\nb : %d\n",a,b);
        printf("Max = %d\n", max);
}
