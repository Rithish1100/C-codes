/*
 This program calculates the total and average values of three subjects and displays them
 */ 
#include<stdio.h>
int main ()
{
	int mark_1;
	int mark_2;
	int mark_3;
	int tot;
	float avg;

	printf("Enter the marks of first sub:");
	scanf("%d",&mark_1);

	printf("Enter the marks of second sub:");
	scanf("%d",&mark_2);
	
	printf("Enter the marks of third sub:");
	scanf("%d",&mark_3);

	tot=mark_1+mark_2+mark_3;
	avg=tot/3;

	printf("The total marks=%d",tot);
	printf("The average marks=%f\n",avg);
}
