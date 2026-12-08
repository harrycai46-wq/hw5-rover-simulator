#ifndef ROVER_H
#define ROVER_H

#include "objects.h"

void print_status(Rover *rover);
int scan_current_tile(Rover *rover, World *world, int new_x, int new_y);
void perform_move(Rover *rover, World *world, char *direction, int distance);
#endif