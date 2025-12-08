# include <stdio.h>
int main()
{
	int a=10,*p;
	p=&a;
	printf("value of a=%d",a);
	printf("\n adress of a=%u",p);
	printf("\n adress of p=%u",&p);
	printf("\n value of q=%d",*p);
	return 0;
}
