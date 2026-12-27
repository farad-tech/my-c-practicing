#include "student.h";

int main()
{
    struct Student student;
    struct Student students[100];
    int studentCount = 0;
    int selectedOption;

    do
    {

        mainMenu(&selectedOption);

        switch (selectedOption)
        {
        // Case 1 Add student
        case 1:

            if (studentCount >= 100)
            {
                printf("Student list is full!");
                break;
            }

            // Get Name
            printf("1. Enter student name: ");
            getName(&student);

            // Get Age
            printf("2. Enter student age: ");
            getAge(&student);

            // Get ID
            printf("3. Enter student ID: ");
            getID(&student);

            // Print Result
            printf("New student added \n");
            printStudent(&student);
            students[studentCount] = student;
            studentCount++;
            break;

        // Case 2 get student by array key
        case 2:
            getStudentByArrayKey(students, studentCount);

            break;

        // Case 3 Search student
        case 3:
            searchStudent(students, studentCount);

            break;

        // Case 4 list add students
        case 4:
            printStudentsList(students, studentCount);

            break;

        default:
            break;
        }

    } while (selectedOption != 0);

    return 0;
}
