#include <stdio.h>
#include <string.h>

// Define Student structure
struct Student
{
    char name[100];
    int age;
    int studentId;
};

// Show main menu and select an option
void mainMenu(int *selectedOption)
{

    do
    {
        printf("What do you want to do? \n [1] Add new student \n [2] Get student by array key \n [3] Search student (by name, age, id)\n [4] Get all students \n [0] Exit (^C)\n: ");
        scanf("%d", selectedOption);

        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;

    } while (*selectedOption != 1 && *selectedOption != 2 && *selectedOption != 3 && *selectedOption != 4 && *selectedOption != 0);

    printf("Selected Option %d \n", *selectedOption);
}

// Get new student name
void getName(struct Student *student)
{
    fgets(student->name, 100, stdin);

    // int c;
    // while ((c = getchar()) != '\n' && c != EOF);
}

// Get new student age
void getAge(struct Student *student)
{
    int result;
    int c;

    do
    {

        result = scanf("%d", &student->age);

        if (result != 1)
        {
            printf("Invalid input! Enter a number.\n");

            while ((c = getchar()) != '\n' && c != EOF)
                ;
        }

    } while (result != 1);

    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

// Get new student ID
void getID(struct Student *student)
{
    scanf("%d", &student->studentId);

    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

// Print new student added
void printStudent(struct Student *student)
{
    printf("--- Student Information ---\n");
    printf("Name: %s", student->name);
    printf("Age: %d\n", student->age);
    printf("Student ID: %d\n", student->studentId);
    printf("---------------------------\n");
}

// Print Student list
void printStudentsList(struct Student *students, int list_length)
{
    printf("\n");
    printf("Printing %d students: \n", list_length);
    for (size_t i = 0; i < list_length; i++)
    {
        printf("# %d\n", i + 1);
        printStudent(&students[i]);
    }
    printf("\n");
}

// Get student by array key
void getStudentByArrayKey(struct Student *students, int list_length)
{

    int array_key;
    int c;

    if (list_length == 0)
    {
        printf("No students found!\n");
        return;
    }

    do
    {

        printf("Enter number of array key from 0 to %d: ", list_length - 1);
        scanf("%d", &array_key);

        while ((c = getchar()) != '\n' && c != EOF)
            ;

    } while (array_key > list_length - 1 || array_key < 0);

    printStudent(&students[array_key]);
};

void searchStudent(struct Student *students, int list_length)
{

    if (list_length == 0) {
        printf("No students found!\n");
        return;
    }

    struct Student foundStudents[100];
    int foundStudentsCount = 0;
    char keyword[100];

    printf("Enter a keyword: \n");
    fgets(keyword, 100, stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    for (size_t i = 0; i < list_length; i++)
    {

        // We should search by age and student ID too!
        if(strstr(students[i].name, keyword) != NULL) {

            foundStudents[foundStudentsCount] = students[i];

            foundStudentsCount++;

        }
        
    }

    if(foundStudentsCount > 0)
    {
        printStudentsList(foundStudents, foundStudentsCount);

    }else {
        printf("No matching students found!\n");
    }

}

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
