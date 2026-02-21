#include<stdio.h>
int main()
{

	char vow;
	int choice;

	printf("Enter the chatacter to check type in lower case:");
	scanf("%c",&vow);

	if(vow=='a' || vow=='e' || vow=='i' || vow=='o' || vow=='u')
	{
		choice=1;
	}
	else
	{
		choice=2;
	}
	switch(choice)
	{
		case 1:
			printf("ITS an VOWEL\n");
			break;
		case 2:
			printf("ITS not an VOWEL\n");
			break;
	}


}
