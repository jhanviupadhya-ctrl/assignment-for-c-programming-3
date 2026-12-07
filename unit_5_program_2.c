

#include <stdio.h>

int main()
{
    int num = 100;
    int *ptr;
    int **dptr;

    ptr = &num;
    dptr = &ptr;

    printf("Value of Variable = %d\n", num);

    printf("\nUsing Single Pointer:\n");
    printf("Value of Variable = %d\n", *ptr);
    printf("Address stored in Pointer = %p\n", (void *)ptr);

    printf("\nUsing Double Pointer:\n");
    printf("Value of Variable = %d\n", **dptr);
    printf("Value stored in Double Pointer = %p\n",
           (void *)dptr);

    printf("Address stored in Double Pointer = %p\n",
           (void *)dptr);

    return 0;
}
