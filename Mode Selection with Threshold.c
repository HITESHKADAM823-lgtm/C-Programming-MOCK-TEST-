
#include <stdio.h>
#include <string.h>

void main()
{
    char command[10];
    int sensor, mode;

    printf("Enter command (START/STOP): ");
    scanf("%s", command);

    printf("Enter sensor value: ");
    scanf("%d", &sensor);

    if(strcmp(command, "STOP") == 0 || sensor > 80)
        mode = 2;
    else if(strcmp(command, "START") == 0)
        mode = 1;
    else
        mode = 3;

    switch(mode)
    {
        case 1:
            printf("\nSystem Mode: ACTIVE");
            break;

        case 2:
            printf("\nSystem Mode: ERROR");
            break;

        case 3:
            printf("\nSystem Mode: INVALID COMMAND");
            break;
    }
}
