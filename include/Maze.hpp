#ifndef MAZE_HPP
#define MAZE_HPP

#include<string>
#include "Constants.hpp"
using namespace std;

struct Maze
{
    int maze[MAZE_ROWS][MAZE_COLS];
    Maze(string file);
};

#endif