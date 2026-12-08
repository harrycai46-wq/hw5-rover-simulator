#include "map.h"
#include <stdio.h>
void init_map(World *world,
              int *obs_x, int *obs_y, int nObstacles,
              int *samp_x, int *samp_y, int nSamples)
{
    for (int i = 0; i < MAP_HEIGHT; i++)
    {
        for (int j = 0; j < MAP_WIDTH; j++)
        {
            world->map[i][j] = '.';
        }
    }

    for (int i = 0; i < nObstacles; i++)
    {
        world->map[obs_x[i]][obs_y[i]] = 'X';
    }

    for (int i = 0; i < nSamples; i++)
    {
        world->map[samp_x[i]][samp_y[i]] = 'S';
    }
}

void print_map(World *world, Rover *rover)
{
    for (int i = 0; i < MAP_HEIGHT; i++)
    {
        for (int j = 0; j < MAP_WIDTH; j++)
        {
            if (i == rover->x && j == rover->y)
            {
                printf("R");
            }
            else
            {
                printf("%c", world->map[i][j]);
            }
        }
        printf("\n");
    }
}