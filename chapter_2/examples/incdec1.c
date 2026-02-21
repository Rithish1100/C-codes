/*file name:incriment/decriment
 * author:Rithish
 * date:06/02/2026
 * descrption:incriment and decriment operation
 */
#include<stdio.h>
int main()
{
        int a=5;
	int b;
        printf("%d%d\n",a++,++a);

        a=4;
	b=3;
	int c =++a + b -- -a++;
	printf("%d%d%d",a,b,c);
        

}
