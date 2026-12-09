#include <stdio.h>

typedef struct
{
    int rollNo;
    char name[50];
    float marks;
} Student;

int main(void)
{
    Student students[] = {
        {1, "Asha", 80},
        {2, "Bharat", 65},
        {3, "Charan", 90},
        {4, "Divya", 55},
        {5, "Eshan", 75}
    };

    int n = sizeof(students) / sizeof(students[0]);
    float total = 0.0;

    for (int i = 0; i < n; i++)
        total += students[i].marks;

    float average = total / n;

    printf("Average marks = %.2f\n\n", average);

    printf("Students scoring ABOVE average:\n");

    for (int i = 0; i < n; i++)
    {
        if (students[i].marks > average)
        {
            printf("%d - %s - %.2f\n",
                   students[i].rollNo,
                   students[i].name,
                   students[i].marks);
        }
    }

    printf("\nStudents scoring BELOW average:\n");

    for (int i = 0; i < n; i++)
    {
        if (students[i].marks < average)
        {
            printf("%d - %s - %.2f\n",
                   students[i].rollNo,
                   students[i].name,
                   students[i].marks);
        }
    }

    printf("\nStudents scoring EQUAL to average:\n");

    for (int i = 0; i < n; i++)
    {
        if (students[i].marks == average)
        {
            printf("%d - %s - %.2f\n",
                   students[i].rollNo,
                   students[i].name,
                   students[i].marks);
        }
    }

    return 0;
}
