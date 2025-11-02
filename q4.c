#include <stdio.h>

// Method 1: Using a temporary variable
void swapUsingTemp(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("After swapping (Using Temp Variable): a = %d, b = %d\n", a, b);
}

// Method 2: Using arithmetic operators
void swapUsingArithmetic(int a, int b) {
    a = a + b;  
    b = a - b;  
    a = a - b;  
    printf("After swapping (Using Arithmetic): a = %d, b = %d\n", a, b);
}

// Method 3: Using bitwise XOR
void swapUsingXOR(int a, int b) {
    a = a ^ b;  
    b = a ^ b;  
    a = a ^ b;  
    printf("After swapping (Using XOR): a = %d, b = %d\n", a, b);
}

// Method 4: Using pointers
void swapUsingPointers(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("After swapping (Using Pointers): a = %d, b = %d\n", *a, *b);
}

int main() {
    int x, y;

    // Input two numbers from the user
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("\nOriginal values: a = %d, b = %d\n\n", x, y);

    // Demonstrate all four methods
    swapUsingTemp(x, y);
    swapUsingArithmetic(x, y);
    swapUsingXOR(x, y);
    swapUsingPointers(&x, &y);  

    return 0;
}
