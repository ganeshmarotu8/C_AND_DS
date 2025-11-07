#include<stdio.h>
int main()
{
	int n,rem,rev=0,s;
	printf("enter the number:");
	scanf("%d",&n);
	s=n;
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	if(s==rev)
	{
		printf("given number is palindrom",s);
	}
	else
	{
		printf("given number is not palindrom",s);
	}
	return 0;
}








