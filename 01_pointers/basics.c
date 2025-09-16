#include <stdio.h>

/*
    Step 1: Pointers Basics
    - Pointer = variable jo memory address store karta hai
    - & = address-of operator
    - * = dereference operator (value at address)
*/

int main() {
    int x = 10;           // normal integer variable
    int *ptr = &x;        // pointer variable pointing to x

    printf("Value of x: %d\n", x);
    printf("Address of x: %p\n", &x);
    printf("Value stored in ptr (address of x): %p\n", ptr);
    printf("Dereferencing ptr (*ptr): %d\n", *ptr);

    // Change x using pointer
    *ptr = 25;
    printf("New value of x after *ptr = 25: %d\n", x);

    return 0;
}
