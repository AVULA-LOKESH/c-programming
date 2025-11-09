#include<stdio.h>
int main()
{
	int x=10,p,q,r,s;
	p=++x;
	printf("%d=p",p);
	q=x++;
	printf("\n%d=q",q);
	r=--x;
	printf("\n%d=r",r);
	s=x--;
	printf("\n%d=s",s);
	return 0;
}
