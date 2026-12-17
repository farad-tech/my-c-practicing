#include <stdio.h>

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

    do{
        printf("What do you want to do? \n [1] Add new student \n [2] Get student by array key \n [3] Search student (by name, age, id)\n [4] Get all students \n [0] Exit (^C)\n: ");
        scanf("%d", selectedOption);

        int c;
        while ((c = getchar()) != '\n' && c != EOF);

    }
    while(*selectedOption != 1 && *selectedOption != 2 && *selectedOption != 3 && *selectedOption != 4 && *selectedOption != 0);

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

    do {
        
        result = scanf("%d", &student->age);

        if (result != 1) {
            printf("Invalid input! Enter a number.\n");

            while ((c = getchar()) != '\n' && c != EOF);
        }


    } while (result != 1);

    
    while ((c = getchar()) != '\n' && c != EOF);
}

// Get new student ID
void getID(struct Student *student)
{
    scanf("%d", &student->studentId);

    int c;
    while ((c = getchar()) != '\n' && c != EOF);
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


int main()
{
    struct Student student;
    struct Student students[100];
    int studentCount = 0;
    int selectedOption;

    do{
        
        mainMenu(&selectedOption);

        switch (selectedOption)
        {
        case 1:
            
            if(studentCount >= 100)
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

        case 4:
        
            printStudentsList(students, studentCount);

            break;

        default:
            break;
        }

    }
    while (selectedOption != 0);

    return 0;
}
