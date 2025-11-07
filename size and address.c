#include <stdio.h>

int main() {
    // Declare variables of int, char, and float types
    int intVar = 42;
    char charVar = 'A';
    float floatVar = 3.14;

    // Print details for int
    printf("Data Type: int\n");
    printf("Value: %d\n", intVar);
    printf("Address: %p\n", (void*)&intVar);
    printf("Size: %zu bytes\n\n", sizeof(intVar));

    // Print details for char
    printf("Data Type: char\n");
    printf("Value: %c\n", charVar);
    printf("Address: %p\n", (void*)&charVar);
    printf("Size: %zu bytes\n\n", sizeof(charVar));

    // Print details for float
    printf("Data Type: float\n");
    printf("Value: %.2f\n", floatVar);
    printf("Address: %p\n", (void*)&floatVar);
    printf("Size: %zu bytes\n", sizeof(floatVar));

    return 0;
}
