# include <stdio.h>
int main()
{
	int i=1,n;
	printf("enter n value");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(i==3)
		continue;
		printf("  %d",n);
	}
	return 0;
}
