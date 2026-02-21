#include<stdio.h>
int main()
{
	int mark_1;
	int mark_2;
	int totmarks;

	printf("enter the mark of 1st subject:");
	scanf("%d",&mark_1);

	printf("enter the mark of 2nd subject:");
	scanf("%d",&mark_2);

	totmarks=mark_1+mark_2;
	printf("the total marks of 2 sub are:%d",totmarks);


}
