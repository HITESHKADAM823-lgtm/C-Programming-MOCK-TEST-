
#include <stdio.h>
#include <string.h>

void main()
{
    char command[10];
    int sensor1, sensor2, mode, sum;

    printf("Enter command (START/STOP): ");
    scanf("%s", command);

    printf("Enter first sensor value: ");
    scanf("%d", &sensor1);

    printf("Enter second sensor value: ");
    scanf("%d", &sensor2);

    if(strcmp(command, "START") == 0)
        mode = 1;
    else if(strcmp(command, "STOP") == 0)
        mode = 0;
    else
        mode = 2;

    switch(mode)
    {
        case 1:
            sum = sensor1 + sensor2;

            printf("\nSystem Mode: ACTIVE");
            printf("\nSensor 1 = %d", sensor1);
            printf("\nSensor 2 = %d", sensor2);
            printf("\nSum = %d", sum);
            break;

        case 0:
            sensor1 = 0;
            sensor2 = 0;
            sum = 0;

            printf("\nSystem Mode: IDLE");
            printf("\nSensor 1 = %d", sensor1);
            printf("\nSensor 2 = %d", sensor2);
            printf("\nSum = %d", sum);
            break;

        case 2:
            printf("\nSystem Mode: ERROR");
            printf("\nInvalid Command");
            break;
    }
}
