#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "rover.h"
#include "map.h"

int main()
{
    World world;
    Rover rover;

    int nObstacles, nSamples;

    printf("Enter number of coordinates for obstacles: ");
    scanf("%d", &nObstacles);

    printf("Enter number of coordinates for samples: ");
    scanf("%d", &nSamples);

    int *obs_x = calloc(nObstacles, sizeof(int));
    int *obs_y = calloc(nObstacles, sizeof(int));
    int *samp_x = calloc(nSamples, sizeof(int));
    int *samp_y = calloc(nSamples, sizeof(int));

    printf("Enter X coordinates of obstacles: ");
    for (int i = 0; i < nObstacles; i++)
        scanf("%d", &obs_x[i]);

    printf("Enter Y coordinates of obstacles: ");
    for (int i = 0; i < nObstacles; i++)
        scanf("%d", &obs_y[i]);

    printf("Enter X coordinates of samples: ");
    for (int i = 0; i < nSamples; i++)
        scanf("%d", &samp_x[i]);

    printf("Enter Y coordinates of samples: ");
    for (int i = 0; i < nSamples; i++)
        scanf("%d", &samp_y[i]);

    init_map(&world, obs_x, obs_y, nObstacles,
             samp_x, samp_y, nSamples);

    printf("Enter initial X: ");
    scanf("%d", &rover.x);

    printf("Enter initial Y: ");
    scanf("%d", &rover.y);

    printf("Enter initial battery: ");
    scanf("%lf", &rover.battery);

    rover.samples_collected = 0;

    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    while (1)
    {
        printf("> ");
        char line[100];

        if (fgets(line, 100, stdin) == NULL)
            break;

        char command[100];
        if (sscanf(line, "%s", command) != 1)
            continue;

        if (strcmp(command, "quit") == 0)
            break;

        else if (strcmp(command, "status") == 0)
            print_status(&rover);

        else if (strcmp(command, "map") == 0)
            print_map(&world, &rover);

        else if (strcmp(command, "move") == 0)
        {
            char direction[100];
            int distance;
            sscanf(line, "%s %s %d", command, direction, &distance);
            perform_move(&rover, &world, direction, distance);
        }
        else
        {
            printf("Unknown command.\n");
        }
    }

    free(obs_x);
    free(obs_y);
    free(samp_x);
    free(samp_y);

    return 0;
}
