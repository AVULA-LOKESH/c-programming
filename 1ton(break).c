# include <stdio.h>
int main()
{
	int i=1,n;
	printf("enter n value");
	scanf("%d",&n);
	for(i=1;i<=5;i++)
	{
		printf("%d",i);
		if(i==3)
		break;
	}
	return 0;
}
