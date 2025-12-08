# include <stdio.h>
int main()
{
	int a,b,c;
	char ch;
	printf("enter a,b values");
	scanf("%d%d",&a,&b);
	printf("\n enter your choice +_add,-_sub,*_mul,/_div");
	scanf(" %c",&ch);
	switch(ch)
	{
		case'+':c=a+b;
		printf("%d",c);
		break;
		case'-':c=a-b;
		printf("%d",c);
		break;
		case'/':c=a/b;
		printf("%d",c);
		break;
		case'*':c=a*b;
		printf("%d",c);
		break;
		default:printf("invalid choice");
	}
	return 0;
}
