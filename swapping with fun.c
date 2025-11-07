#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *a, int *b) {
    int temp = *a; // Store the value of 'a' in 'temp'
    *a = *b;       // Assign the value of 'b' to 'a'
    *b = temp;     // Assign the value of 'temp' (original 'a') to 'b'
}

int main() {
    int num1, num2;

    // Input numbers from the user
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);

    // Display numbers before swapping
    printf("\nBefore swapping: num1 = %d, num2 = %d\n", num1, num2);

    // Call the swap function
    swap(&num1, &num2);

    // Display numbers after swapping
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}

