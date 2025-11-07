#include<stdio.h>
int main()
{
	int year;
	printf("enter year");
	scanf("%d",&year);
	if((year%4==0&&year%100!=0)||(year%400==0))
	{
	printf("the given year %d is leap year ",year);	
	}
	else{
		printf("the given year %d is not  leap year ",year);
	}
	return 0;
}
