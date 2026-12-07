
//Sum of elements of a one-dimensional array

#include <stdio.h>

int main()
{
    int a[100];
    int n, i, sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("\nEnter %d array elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    printf("\nArray elements are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n\nSum of array elements = %d\n", sum);

    return 0;
}