#include<stdio.h>
int main()

{
	int x;
	int sum;
	x=5;
	sum=(x++)+(--x)+(x--)+(x++)+(x--);
	printf("%d\n",sum);
}


