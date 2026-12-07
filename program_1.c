//Display array elements and their memory addresses

#include <stdio.h>

int main()
{
    int i, n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[100];
    float b[100];
    char c[100];

    printf("\nEnter %d integer elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nEnter %d float elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%f", &b[i]);
    }

    printf("\nEnter %d character elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf(" %c", &c[i]);
    }

    printf("\n--- Integer Array ---\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %d\tAddress = %p\n",
               a[i], (void *)&a[i]);
    }

    printf("\n--- Float Array ---\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %.2f\tAddress = %p\n",
               b[i], (void *)&b[i]);
    }

    printf("\n--- Character Array ---\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %c\tAddress = %p\n",
               c[i], (void *)&c[i]);
    }

    return 0;
}