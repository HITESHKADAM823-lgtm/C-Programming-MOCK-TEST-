
#include <stdio.h>
#include <string.h>

void main()
{
    char name[50], command[10];
    int mode;

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter command (START/STOP): ");
    scanf("%s", command);

    if(strcmp(command, "START") == 0)
        mode = 1;
    else if(strcmp(command, "STOP") == 0)
        mode = 0;
    else
        mode = 2;

    switch(mode)
    {
        case 0:
            printf("\nStudent Name: %s", name);
            printf("\nSystem Mode: Idle");
            break;

        case 1:
            printf("\nStudent Name: %s", name);
            printf("\nSystem Mode: Active");
            break;

        case 2:
            printf("\nStudent Name: %s", name);
            printf("\nSystem Mode: Error");
            break;
    }
}
