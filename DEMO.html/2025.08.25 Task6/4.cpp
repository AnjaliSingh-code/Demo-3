
//wap to calculate total electricity bill.input previous reading of elcctricity and current reading of electricity and per unit charge and calculaye the bill.

#include<stdio.h>
int main()
{
	int prev,current;
	float  unit,charge,bill;
	printf("enter the previous reading:");
	scanf("%d",&prev);
	printf("enter the current reading:");
	scanf("%d",&current);
		printf("enter the charge per unit :");
	scanf("%f",&charge);
	if(current<prev)
	{
		printf("error current reading is not less than previous reading");
		}
		
		else
		{
		float	unit=current+prev;
		float	bill=unit*charge;
			printf("\n unit consumed  %f",unit);
			printf("\n electricity bill %2f",bill);
			
}
	return 0;
	

}


