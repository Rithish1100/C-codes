#include<stdio.h>
int main()

{
        int num_1;
	int num_2;
	int sum;
	num_1=4;
	num_2=3;
	sum=(num_1++)*(++num_2)-(num_1++)+(++num_1);
	printf("%d\n",sum);


}
