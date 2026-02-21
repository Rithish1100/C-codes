#include<stdio.h>
int main()
{
	float nfriends;
	float totpizza;
	float eachpizza;

	printf("Enter the number of friends in party:");
	scanf("%f",&nfriends);

	printf("Enter the nuumber of pizza orderd:");
	scanf("%f",&totpizza);

	eachpizza=totpizza/nfriends;
	printf("Each person will get:%f\n",eachpizza);
}
