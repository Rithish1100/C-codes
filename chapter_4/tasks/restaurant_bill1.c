#include<stdio.h>
int gst(int a);
int main()
{

	int add(int a,int b);
        int choice=1;
        int men1;
        int men2;
        int quantity=1;
        int price=0;
        int i=0;
        int gst_1;
        int total=0;
        int choice1=1;
        int choice2=2;
        int choice3=3;
        int choice4=4;
        int choice5=5;
	int order[10];
	int count=1;

        printf("---------------------------------------------Welcome--------------------------------------------------\n");
        printf("                                                                                                      \n");
        printf("                  1.Starters                                      2.Main Course                       \n");
        printf("              1.Mozazarella Sticks - 400 Rs                    1.Grilled Salmon - 700 Rs              \n");
        printf("              2.Stuffed Mushroom - 500 Rs                      2.Chicken Parmesan - 600 Rs            \n");
        printf("              3.Chicken Tenders - 640 Rs                       3.Vegitable stir fry - 550 Rs          \n");
        printf("              4.Bruschetta - 350 Rs                            4.Chicken Grilled - 630 Rs             \n");
        printf("              5.Loded Potato - 560 Rs                                                                 \n");
        printf("                                                                                                      \n");
        printf("                3.Soups & Salads                                4.Beverages                           \n");
        printf("              1.Caser Salad - 430 Rs                           1.Iced Tea - 120 Rs                    \n");
        printf("              2.Greek Salad -  620 Rs                          2.Lemonade - 125 Rs                    \n");
        printf("              3.Chicken Tortilla Soup - 490 Rs                 3.Soda - 112 Rs                        \n");
        printf("              4.Clam Chowder - 440 Rs                          4.Coffee - 100 Rs                      \n");
        printf("              5.House Salad - 334 Rs                           5.Milkshakes - 225 Rs                  \n");
        printf("                                                                                                      \n");
        printf("------------------------------------------------------------------------------------------------------\n");
		while(choice==1)
		{
                	{
                        	printf("Enter the number 1 or 2 for the type of food\n");
        	            	scanf("%d",&men1);
	
	
        	                printf("Enter the number as in menue \n");
                	        scanf("%d",&men2);

                        	printf("Enter the quantity\n");
       	        	         scanf("%d",&quantity);
        	        }


       			         if (men1 ==1)
                			{
                           	     if (men2==choice1)
                               		 {
                                       	 price=400*quantity;
                                }
                                else if(men2==choice2)
                                {
                                        price=500*quantity;
                                }
                                else if(men2==choice3)
                                {
                                        price=640*quantity;
                                }
                                else if(men2==choice4)
                                {
                                        price=350*quantity;
                                }
                                else if(men2==choice5)
                                {
                                        price=560*quantity;
                                }
                        
                }
                else if(men1==2)
                {
                                if (men2==choice1)
                                {
                                        price=700*quantity;
                                }
                                else if(men2==choice2)
                                {
                                        price=600*quantity;
                                }
                                else if(men2==choice3)
                                {
                                        price=550*quantity;
                                }
                                else if(men2==choice4)
                                {
                                        price=630*quantity;
                                }
                        
                }
                else if(men1==3)
                {
              
                                if (men2==choice1)
                                {
                                        price=430*quantity;
                                }
                                else if(men2==choice2)
                                {
                                        price=620*quantity;
                                }
                                else if(men2==choice3)
                                {
                                        price=490*quantity;
                                }
                                else if(men2==choice4)
                                {
                                        price=440*quantity;
                                }
                                else if(men2==choice5)
                                {
                                        price=334*quantity;
                                }
                       
                }
                else if (men1==4)
                {
                  
                                if (men2==choice1)
                                {
                                        price=120*quantity;
                                }
                                else if(men2==choice2)
                                {
                                        price=125*quantity;
                                }
                                else if(men2==choice3)
                                {
                                        price=112*quantity;
                                }
                                else if(men2==choice4)
                                {
                                        price=100*quantity;
                                }
                                else if(men2==choice5)
                                {
                                        price=225*quantity;
                                }
                        
		}
		total+=price;
		printf("Enter 1 to order 0 to stop\n");
		scanf("%d",&choice);

		if (choice==1)
		{
			count+=1;
		}
			}
		
		gst_1=gst(total);
		printf("---------------------------BILL-------------------------\n");
		printf("                      The Resturnat                        ");
		printf("               The total amount  tax:%d\n",total               );
		printf("              The total amount after taxes:%d",gst_1             );
		printf("---------------Thank You For Visiting-------------------------\n");
	
}		
int gst(int a)
{
        int gu;
        gu=((a*10)/100);
        gu+=a;
        return gu;
}
