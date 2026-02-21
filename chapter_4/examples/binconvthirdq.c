#include<stdio.h>
int main()
{
	int bit_pattern(int num);
        int num =130;
        int mask =1<<7;

        bit_pattern(num);
        //num=num&mask;

        //bit_pattern(num);
        if((num & mask)!=0)
        {
                printf("bit is 1\n");

        }
        else
        {
                printf("bit is zero\n");
        }
}
int bit_pattern(int num)
{
        int count;
        int mask;
        for(count=16;count>0;count--)
        {
                mask =1 << count;
                if(count %4 ==0)
                        printf(" ");
                if((num & mask)==0)
                        printf("0");
                else
                        printf("1");
        }
        printf("\n");
}
