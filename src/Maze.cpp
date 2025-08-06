#include "Maze.hpp"
#include "Constants.hpp"
#include<fstream>
#include<iostream>

Maze::Maze(string file)
{
    ifstream infile(file);
    if(!infile.is_open()) return;

    string line;
    int row=0;

    while(getline(infile,line) && row<MAZE_ROWS)
    {
        for(int col=0;col<MAZE_COLS && col<line.length();++col)
        {
            if(line[col]=='0' || line[col]=='1' || line[col]=='2')
            {
                maze[row][col]=line[col]-'0';
            }
            else
            {
                maze[row][col]=1;
            }
        }
        row++;
    }
    infile.close();
}