#include<stdio.h>
int main()
{
	int pass;
	
	printf("Enter the password:");
	scanf("%d",&pass);

	if (pass <1000)
	{
		printf("The password is weak\n");
		pass+=1000;
                printf("Updated password:%d\n",pass);

	}

        else if ((pass % 2==0) && (pass % 5==0))
        {
                printf("The password is strong\n");
	}
	else if (pass %10==0)
        {
                printf("The password is very strong\n");
        }
	else
	{
		pass+=1;
		printf("Updated password:%d\n",pass);
	}


}
