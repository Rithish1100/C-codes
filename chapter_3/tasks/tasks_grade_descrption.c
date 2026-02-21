#include<stdio.h>
int main()
{
	char grade;

	printf ("Enter the grade in lowercase:");
	scanf("%c",&grade);
	
	switch(grade)
	{
		case 'a':
			printf("A grade good\n");
			break;
		case 'b':
			printf("B grade ok\n");
			break;
		case 'c':
			printf("C grade work more\n");
			break;
		case 'd':
			printf("D grade more is needed\n");
			break;
		case 'f':
			printf("F grade Fail\n");
			break;
	}
		
}
