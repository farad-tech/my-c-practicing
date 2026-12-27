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