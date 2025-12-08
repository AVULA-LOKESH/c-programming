# include <stdio.h>
int main()
{
	int units,amount,charge;
	float totalamount;
	printf ("enter units");
	scanf("%d",&units);
	if(units<=50)
	{
		amount=units*1.5;
		charge=50;
	}
	 else if(units<=100)
	{
		amount=units*2;
		charge=100;
	}
	else if(units<=150)
	{
		amount=units*2.5;
		charge=150;
	}
	else if(units<=200)
	{
		amount=units*3;
		charge=200;
	}
	else
	{
		amount=units*4;
		charge=250;
	}
	totalamount=amount+charge;
	printf("total amount=%.2f",totalamount);
	return 0;
}
