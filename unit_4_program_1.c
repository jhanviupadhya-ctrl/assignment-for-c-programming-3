/*
Write a program using a structure to store the details of a student, including roll number, name, and 
marks in three subjects. Accept the input from the user, calculate the total and average of the marks, 
and display the student's details, total marks, and average marks. */

#include <stdio.h>

struct Student
{
    int roll_no;
    char name[50];
    float marks[3];
    float total;
    float average;
};

int main()
{
    struct Student s;
    int i;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s.name);

    printf("\nEnter marks in three subjects:\n");

    s.total = 0;

    for(i = 0; i < 3; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);

        s.total = s.total + s.marks[i];
    }

    s.average = s.total / 3;

    printf("\n------ Student Details ------\n");
    printf("Roll Number: %d\n", s.roll_no);
    printf("Name: %s\n", s.name);

    for(i = 0; i < 3; i++)
    {
        printf("Subject %d Marks: %.2f\n",
               i + 1, s.marks[i]);
    }

    printf("Total Marks: %.2f\n", s.total);
    printf("Average Marks: %.2f\n", s.average);

    return 0;
}
