# include <stdio.h>
int main()
{
	char s[20];
	int i,j,l,flag=0;
	printf("enter string name");
	sacnf("%s",&s);
	if(s[i]!=s[j])
	for(i=0;s[i]!='\o';i++);
	l=i;
	for(i=0;j=l-1;i<j;i++;j--)
	{
		if(s[i]!=s[j])
		{
			flag=1;
			break;
		}
	}
	if(flag==0)
	printf("it is a palindrome");
	else
	printf("not a palindrome");
	return 0;
}
