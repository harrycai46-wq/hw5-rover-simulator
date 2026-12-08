#ifndef MAP_H
#define MAP_H
#include "objects.h"
void init_map(World *world,
              int *obs_x, int *obs_y, int nObstacles,
              int *samp_x, int *samp_y, int nSamples);
void print_map(World *world, Rover *rover);
#endif