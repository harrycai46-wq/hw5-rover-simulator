#ifndef OBJECTS_H
#define OBJECTS_H
#define MAP_HEIGHT 10
#define MAP_WIDTH 10

typedef struct
{
    int x;
    int y;
    double battery;
    int samples_collected;} Rover;

typedef struct
{
    char map[MAP_HEIGHT][MAP_WIDTH];} World;
#endif