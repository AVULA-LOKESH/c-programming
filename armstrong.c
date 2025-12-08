# include <stdio.h>
int main()
{
	int n,sum=0,d,c;
	printf("enter n value");
		scanf("%d",&n);
    
    while(n>0)
    {d=n%10;
    c=d*d*d;
    sum=sum+c;
    n=n/10;
	}
     if(temp==sum)
     printf("it is armstrong");
     else
     printf("it is not armstrong");
     return 0;
 }
		

