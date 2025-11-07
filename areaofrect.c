#include<stdio.h>
int main()
{
	float length,width,height,areaofrectangle,areatriangle,base;
	printf("enter the length and width:");
	scanf("%f%f",&length,&width);
	areaofrectangle=length*width;
	printf("the area of the rectangle is:%.2f\n",areaofrectangle);
	printf("enter the base and height of the triangle");
	scanf("%f%f",&base,&height);
	areatriangle=0.5*base*height;
	printf("the area of the triangle is:%.2f\n",areatriangle);
	return 0;
	}
