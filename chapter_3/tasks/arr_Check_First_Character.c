#include<stdio.h>
int main()
{
	char str[20];
	printf("Enter the character to check");
	scanf("%s",str);
	int i;
	if (str[0]=='a'||str[0]=='e'||str[0]=='i'||str[0]=='u')
	{
		printf("The first character is vowel\n");
	}
	else
	{
		printf("The first is not vowel\n");
	}
	printf("%s\n",str);
}
