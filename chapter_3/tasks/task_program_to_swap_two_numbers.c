#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;

	printf("enter the 1st number to be swapped");
	scanf("%d",&a);

	printf("enter the 2nd number to be swapped");
	scanf("%d",&b);

	printf("numbers after swapping without using an 3rd variable a=%d b=%d\n",b,a);
	c=a;
        a=b;
        b=c;

        printf("numbers after swapping using an 3 rd variable a=%d b=%d\n",a,b);







}
