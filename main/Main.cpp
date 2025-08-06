#include<raylib.h>
#include "Constants.hpp"
#include "Button.hpp"
#include "Level.hpp"

int main()
{
    InitWindow(SCREEN_WIDTH,SCREEN_HEIGHT,"Maze Escape");
    SetTargetFPS(60);
    Level level1("assets/levels/MazeLevel1.txt",40);
    Level level2("assets/levels/MazeLevel2.txt",35);
    Level level3("assets/levels/MazeLevel3.txt",30,{122.5,52.5});
    Level levels[]={level1,level2,level3};
    int count=sizeof(levels)/sizeof(levels[0]);
    bool pass=true;

    //Starting Screen
    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(LIGHTGRAY);

        char title[]="MAZE ESCAPE";
        int size=120;
        DrawText(title,(SCREEN_WIDTH-MeasureText(title,size))/2,70,size,BLACK);
    
        float buttonHeight=90;
        char start[]="CLICK TO START";
        Button button(start,DARKGRAY,(SCREEN_HEIGHT-buttonHeight)/2,MeasureText(start,buttonHeight*0.6f)+30,buttonHeight);
        button.drawButton();
        if(button.isButtonClicked()) break;
        EndDrawing();
    }
    
    //Levels
    for(int i=0;i<count;i++)
    {
        pass=levels[i].playLevel(i+1);
        if(!pass) break;
    }

    //Final Screen
    while(!WindowShouldClose())
    {
        BeginDrawing();
        Color background=pass?LIGHTGRAY:BLACK;
        Color text=pass?BLACK:WHITE;
        ClearBackground(background);
        const char* result=pass?"YOU WON":"YOU LOSE";
        int fontSize=60;
        int textWidth=MeasureText(result,fontSize);
        DrawText(result,(SCREEN_WIDTH-textWidth)/2,(SCREEN_HEIGHT-fontSize)/2,fontSize,text);
        char prompt[]="Click Anywhere to Exit";
        fontSize=30;
        textWidth=MeasureText(prompt,fontSize);
        DrawText(prompt,(SCREEN_WIDTH-textWidth)/2,400,fontSize,text);
        EndDrawing();
        if(IsMouseButtonPressed(MOUSE_LEFT_BUTTON))
            break;
    }
    
    CloseWindow();
    return 0;
}