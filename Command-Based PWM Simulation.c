
#include <stdio.h>
#include <string.h>

void main()
{
    char command[10];
    int mode, i;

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
        case 1:
            printf("\nSystem Mode: ACTIVE");
            printf("\nPWM Simulation Started\n");

            for(i = 1; i <= 10; i++)
            {
                printf("PWM Pulse: %d\n", i);
            }
            break;

        case 0:
            printf("\nSystem Mode: IDLE");
            printf("\nPWM Simulation Stopped");
            break;

        case 2:
            printf("\nSystem Mode: ERROR");
            printf("\nInvalid Command");
            break;
    }
}
