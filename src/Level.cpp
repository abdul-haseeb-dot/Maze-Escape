#include "Level.hpp"
#include "Constants.hpp"
#include<raylib.h>

Level::Level(string file,int time,Vector2 startPos) : maze(file),time(time),player(startPos) {}

void Level::drawMaze()
{
    int x=0;
    int y=0;
    for(int i=0;i<MAZE_ROWS;i++)
    {
        for(int j=0;j<MAZE_COLS;j++)
        {
            if(maze.maze[i][j]==0) DrawRectangle(x,y,TILE_SIZE,TILE_SIZE,GRAY);
            else if(maze.maze[i][j]==1) DrawRectangle(x,y,TILE_SIZE,TILE_SIZE,BLACK);
            else if(maze.maze[i][j]==2) DrawRectangle(x,y,TILE_SIZE,TILE_SIZE,GREEN);
            x+=TILE_SIZE;
        }
        y+=TILE_SIZE;
        x=0;
    }
}

bool Level::playLevel(int n)
{
    double startTime=GetTime();
    bool levelEnded=false;
    bool levelPassed=false;
    int finalRemainingTime=0;

    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLANK);
        drawMaze();
        
        if(!levelEnded)
        {
            player.update(maze);
            
            double elapsedTime=GetTime()-startTime;
            int remainingTime=(int)(time-elapsedTime);
            
            if(remainingTime<=0)
            {
                levelEnded=true;
                levelPassed=false;
                finalRemainingTime=0;
            }
            else
            {
                finalRemainingTime=remainingTime;

                Vector2 position=player.getPosition();
                int row=position.y/TILE_SIZE;
                int col=position.x/TILE_SIZE;
                if(maze.maze[row][col]==2)
                {
                    levelPassed=true;
                    levelEnded=true;
                    finalRemainingTime=remainingTime;
                }
            }
        }
        
        player.draw();

        char level[10];
        sprintf(level,"Level: %02d",n);
        DrawText(level,TILE_SIZE,4,30,WHITE);

        char time[10];
        sprintf(time,"%02d:%02d",finalRemainingTime/60,finalRemainingTime%60);
        DrawText(time,SCREEN_WIDTH-MeasureText(time,30)-TILE_SIZE,4,30,WHITE);
        
        if(levelEnded)
        {
            char message[64];
            char click[]="Click Anywhere to Continue";
            if(levelPassed)
            {
                sprintf(message,"You Escaped Successfully");
            }
            else
            {
                sprintf(message,"You Failed to Escape");
            }
            
            int textWidth=MeasureText(message,50);
            int x=(SCREEN_WIDTH-textWidth)/2;
            int y=300;
            DrawText(message,x,y,50,WHITE);

            textWidth=MeasureText(click,30);
            x=(SCREEN_WIDTH-textWidth)/2;
            y=400;
            DrawText(click,x,y,30,WHITE);
            
            if(IsMouseButtonPressed(MOUSE_LEFT_BUTTON))
            {
                break;
            }
        }            
        EndDrawing();
    }
    return levelPassed;
}