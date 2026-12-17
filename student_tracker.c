#include <stdio.h>
#include <string.h>

int main(void)
{
    struct student
    {
        char name[50];
        int roll_no;
        float marks;
    };

    struct student s[100];
    int count = 0;
    int choice = 0;
    int i;

    while (choice != 2)
    {
        printf("\n-------- Please select an option --------\n");
        printf("1. Add a new student\n");
        printf("2. Exit\n");
        printf("3. Display all students\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        if (choice == 2)
        {
            printf("Goodbye!\n");
            break;
        }

        if (choice == 3)
        {
            if (count == 0)
            {
                printf("No students to display!\n");
            }
            else
            {
                for (i = 0; i < count; i++)
                {
                    printf("\n---------- STUDENT INFORMATION ----------\n");
                    printf("Name: %s\n", s[i].name);
                    printf("Roll number: %d\n", s[i].roll_no);
                    printf("Marks: %.2f\n", s[i].marks);
                }
            }

            continue;
        }

        if (choice != 1)
        {
            printf("Please enter a valid choice!\n");
            continue;
        }

        if (count >= 100)
        {
            printf("Cannot add more students!\n");
            continue;
        }

        printf("\nADD STUDENT\n");
        printf("Enter the name of the student: ");

        getchar();  // Consume the newline left by scanf
        fgets(s[count].name, sizeof s[count].name, stdin);
        s[count].name[strcspn(s[count].name, "\n")] = '\0';

        printf("Enter the roll number of the student: ");
        scanf("%d", &s[count].roll_no);

        while (s[count].roll_no <= 0)
        {
            printf("Please enter a positive roll number: ");
            scanf("%d", &s[count].roll_no);
        }

        printf("Enter the marks of the student: ");
        scanf("%f", &s[count].marks);

        while (s[count].marks < 0 || s[count].marks > 100)
        {
            printf("Please enter marks from 0 to 100: ");
            scanf("%f", &s[count].marks);
        }

        printf("\n---------- STUDENT INFORMATION ----------\n");
        printf("Name: %s\n", s[count].name);
        printf("Roll number: %d\n", s[count].roll_no);
        printf("Marks: %.2f\n", s[count].marks);

        count++;
    }

    return 0;
}
