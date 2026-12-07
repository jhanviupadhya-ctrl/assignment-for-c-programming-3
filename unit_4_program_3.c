/* Write a program to accept the details of N employees using an array of structures and display the 
stored employee information.*/

#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    int age;
    float salary;
};

int main()
{
    struct Employee emp[100];
    int n, i;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of employees!\n");
        return 1;
    }

    printf("\nEnter Employee Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter Employee Age: ");
        scanf("%d", &emp[i].age);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n------ Employee Information ------\n");

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee %d Details:\n", i + 1);

        printf("Employee ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Age: %d\n", emp[i].age);
        printf("Salary: Rs. %.2f\n", emp[i].salary);
    }

    return 0;
}
