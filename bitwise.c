#include<stdio.h>
int main()
{
	int a,b,c;
	printf("\nenter the values of a and b :");
	scanf("\n%d%d",&a,&b);
	c=a&b;
	printf("\nc=%d",c);
	c=a|b;
	printf("\nc=%d",c);
	c=a^b;
	printf("\nc=%d",c);
	c=!a;
	printf("\nc=%d",c);
	return 0;
}
