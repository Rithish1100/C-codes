#include<stdio.h>
int add(int a,int b);
void main()
{
	int num_1;
	int num_2;
	int res;

	printf("Enter the number:");
	scanf("%d",&num_1);

	printf("Enter the second number to add:");
	scanf("%d",&num_2);

	res=add(num_1,num_2);
	printf("Sum=%d\n",res);

}
int add(int a,int b)
{
	return a+b;
}
