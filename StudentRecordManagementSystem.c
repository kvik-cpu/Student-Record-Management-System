#include <stdio.h>
#include <string.h>

struct Student
{
    int rollNo;
    char name[50];
    float marks;
};

struct Student students[100];
int count = 0;

// Add Student
void addStudent()
{
    if (count >= 100)
    {
        printf("Database Full! cannot add more Student records.");
        return;
    }
    printf("\nEnter Roll No:");
    scanf("%d", &students[count].rollNo);

    // check for Duplicate Roll No
    for (int i = 0; i < count; i++)
    {
        if (students[i].rollNo == students[count].rollNo)
        {
            printf("Roll No Already Exists!\n");
            return;
        }
    }

    printf("Enter Name:");
    scanf(" %[^\n]", students[count].name);

    printf("Enter Marks:");
    scanf("%f", &students[count].marks);

    count++;
    printf("Student Record Added Successfully!");
}

// Display Students
void displayStudents()
{
    if (count == 0)
    {
        printf("\nNo Records Found!\n");
        return;
    }

    printf("\n----Student Records----\n");
    printf("%-10s %-20s %s\n", "Roll No", "Name", "Marks");

    for (int i = 0; i < count; i++)
    {
        printf("%-10d %-20s %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
    }
}

// Search Student
void searchStudent()
{
    int roll;

    printf("\nEnter Roll No to Search:");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (students[i].rollNo == roll)
        {
            printf("\nStudent Found!\n");
            printf("Roll No: %d\nName: %s\nMarks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
            return;
        }
    }

    printf("Student Not Found!\n");
}

// Delete Student
void deleteStudent()
{
    int roll;

    printf("\nEnter Roll No to Delete:");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (students[i].rollNo == roll)
        {
            for (int j = i; j < count - 1; j++)
            {
                students[j] = students[j + 1];
            }

            count--;
            printf("Student Deleted Successfully!\n");
            return;
        }
    }
    printf("Student Not Found!\n");
}

// Update Student
void updateStudent()
{
    int roll;

    printf("\nEnter Roll No to Update:");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (students[i].rollNo == roll)
        {
            printf("Enter New Name:");
            scanf(" %[^\n]", students[i].name);

            printf("Enter New Marks:");
            scanf("%f", &students[i].marks);

            printf("Student Record Updated Successfully!\n");
            return;
        }
    }

    printf("Student Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n================================\n");
        printf("STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("================================\n");
        printf("1.Add Student\n");
        printf("2.Display Students\n");
        printf("3.Search Student\n");
        printf("4.Delete Student\n");
        printf("5.Update Student\n6.Exit");

        printf("\nEnter your choice number:");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            deleteStudent();
            break;

        case 5:
            updateStudent();
            break;

        case 6:
            printf("Thank you! Exiting Program...\n");
            break;

        default:
            printf("Invalid Choice! Please Try Again.\n");
        }
    } while (choice != 6);

    return 0;
}