#include<stdio.h>
#include<math.h>
int main()
{
	float p,t,r,si,ci,amount;
	printf("enter the principal amount:",p);
	scanf("%f",&p);
	printf("enter the rate of interest:",r);
	scanf("%f",&r);
	printf("enter the time:",t);
	scanf("%f",&t);
	si=(p*r*t)/100;
	printf("si=%2f",si);
	ci=p*(pow(1+r/100,t)-1);
	printf("*\nci=%.2f",ci);
	
	return 0;
}
