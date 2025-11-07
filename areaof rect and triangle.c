#include <stdio.h>

int main() {
    // Variables for rectangle
    float length, width, areaRectangle;

    // Variables for triangle
    float base, height, areaTriangle;

    // Input and calculation for the rectangle
    printf("### Rectangle Area Calculation ###\n");
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);
    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);

    areaRectangle = length * width; // Formula for rectangle area
    printf("The area of the rectangle is: %.2f\n\n", areaRectangle);

    // Input and calculation for the triangle
    printf("### Triangle Area Calculation ###\n");
    printf("Enter the base of the triangle: ");
    scanf("%f", &base);
    printf("Enter the height of the triangle: ");
    scanf("%f", &height);

    areaTriangle = 0.5 * base * height; // Formula for triangle area
    printf("The area of the triangle is: %.2f\n", areaTriangle);
return 0;
}

