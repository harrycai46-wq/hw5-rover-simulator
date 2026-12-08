#include "rover.h"
#include <stdio.h>
#include <string.h>

void print_status(Rover *rover)
{
    printf("Location: [X=%d, Y=%d]\n", rover->x, rover->y);
    printf("Battery: %.1lf%%\n", rover->battery);
    printf("Samples: %d\n", rover->samples_collected);}

int scan_current_tile(Rover *rover, World *world,
                      int new_x, int new_y)
{
    if (rover->battery < 1.0)
    {
        printf("Out of battery!\n");
        return 500;
    }
    else if (new_x < 0 || new_x >= MAP_HEIGHT ||
             new_y < 0 || new_y >= MAP_WIDTH)
    {
        printf("Hit map boundary!\n");
        return 501;
    }
    else if (world->map[new_x][new_y] == 'X')
    {
        printf("Obstacle detected!\n");
        return 502;
    }
    return 200;
}

void perform_move(Rover *rover, World *world,
                  char *direction, int distance)
{
    while (distance > 0)
    {
        int new_x = rover->x;
        int new_y = rover->y;

        if (strcmp(direction, "north") == 0)
            new_x--;
        else if (strcmp(direction, "south") == 0)
            new_x++;
        else if (strcmp(direction, "east") == 0)
            new_y++;
        else
            new_y--;

        int check = scan_current_tile(rover, world, new_x, new_y);

        if (check != 200)
            return;

        rover->x = new_x;
        rover->y = new_y;
        rover->battery -= 1;
        distance--;

        if (world->map[new_x][new_y] == 'S')
        {
            printf("Sample collected!\n");
            world->map[new_x][new_y] = '.';
            rover->samples_collected++;
        }
    }
}