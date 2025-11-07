#include<stdio.h>
int main()
{
	float c,f,celsius,fahrenheit;
	printf("Enter temperature in Fahrenheit:");
	scanf("%f",&fahrenheit);
	celsius=(fahrenheit-32)*5/9;
	printf("temperature in celsius:%.2f\n",celsius);
	return 0;

}

