#include <stdio.h>
#include <string.h>
#include "student.h"
#include "editStudent.h"

// Show main menu and select an option
void mainMenu(int *selectedOption)
{

    const int MENU_MAXIMUM_OPTION = 4;

    do
    {
        printf("What do you want to do? \n [1] Add new student \n [2] Get student by array key \n [3] Search student (by name, age, id)\n [4] Get all students \n [0] Exit (^C)\n: ");
        scanf("%d", selectedOption);

        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;

    } while (*selectedOption < 0 || *selectedOption > MENU_MAXIMUM_OPTION);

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

        char ageString[20];
        sprintf(ageString, "%d", students[i].age);

        char studentId[20];
        sprintf(studentId, "%d", students[i].studentId);

        if(strstr(students[i].name, keyword) != NULL || strstr(ageString, keyword) != NULL || strstr(studentId, keyword) != NULL) {

            foundStudents[foundStudentsCount] = students[i];

            foundStudentsCount++;

        }
        
    }

    if(foundStudentsCount > 0)
    {
        printStudentsList(foundStudents, foundStudentsCount);

    }else {
        printf("\n");
        printf("No matching students found!\n");
        printf("\n");
    }

}
