
#include <stdio.h>
#include <string.h>

float calculateAverage(int arr[])
{
    int i, sum = 0;

    for(i = 0; i < 4; i++)
    {
        sum = sum + arr[i];
    }

    return sum / 4.0;
}

void main()
{
    char command[10];
    int mode, sensor[4], i;
    float average;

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
            printf("\nSystem Mode: ACTIVE\n");

            for(i = 0; i < 4; i++)
            {
                printf("Enter sensor value %d: ", i + 1);
                scanf("%d", &sensor[i]);
            }

            average = calculateAverage(sensor);

            printf("\nAverage Sensor Reading = %.2f", average);
            break;

        case 0:
            printf("\nSystem Mode: IDLE");
            printf("\nSensor Reading Stopped");
            break;

        case 2:
            printf("\nSystem Mode: ERROR");
            printf("\nInvalid Command");
            break;
    }
}
