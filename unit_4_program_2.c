/*
Write a program to define a union containing an integer, a float, and a character, and demonstrate how 
memory is shared among its members. */

#include <stdio.h>

union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union Data data;

    printf("Size of Union = %zu bytes\n", sizeof(data));

    printf("\nMemory Addresses of Union Members:\n");

    printf("Address of Integer: %p\n", (void *)&data.i);
    printf("Address of Float: %p\n", (void *)&data.f);
    printf("Address of Character: %p\n", (void *)&data.ch);

    printf("\nStoring Integer Value:\n");
    data.i = 100;
    printf("Integer = %d\n", data.i);

    printf("\nStoring Float Value:\n");
    data.f = 25.5;
    printf("Float = %.2f\n", data.f);

    printf("\nStoring Character Value:\n");
    data.ch = 'A';
    printf("Character = %c\n", data.ch);

    return 0;
}
