/* Write a program to declare a pointer, initialize it with the address of an integer variable, and display 
the value and address of the variable using both the variable and the pointer. */

#include <stdio.h>

int main()
{
    int num = 50;
    int *ptr;

    ptr = &num;

    printf("Using Variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\nUsing Pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void *)ptr);

    printf("Value stored in pointer = %p\n", (void *)ptr);

    return 0;
}
