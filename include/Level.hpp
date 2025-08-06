#ifndef LEVEL_HPP
#define LEVEL_HPP

#include<string>
#include<raylib.h>
#include "Constants.hpp"
#include "Maze.hpp"
#include "Player.hpp"
using namespace std;

class Level
{
    private:
    Maze maze;
    int time;
    Player player;
    void drawMaze();

    public:
    Level(string file,int time,Vector2 startPos={52.5,52.5});
    bool playLevel(int n);
};

#endif