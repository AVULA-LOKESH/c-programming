//find compound interst 
#include<math.h>
#include<stdio.h>
int main()
{
	float p,r,t,CI;
	printf("enter p&r&t values");
	scanf("%f%f%f",&p,&r,&t);
	CI=p*(pow((1+r)/100,t)-1);
	printf("compound interst is=%f",CI);
	return 0;
}
