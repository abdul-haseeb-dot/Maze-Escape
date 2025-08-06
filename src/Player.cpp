#include "Player.hpp"
#include "Constants.hpp"
#include<raylib.h>

Player::Player(Vector2 startPos)
{
    standing=LoadTexture("assets/images/standing.png");
    walking=LoadTexture("assets/images/walking.png");
    position=startPos;
    speed=2.5f;
    rotation=0.0f;
    isMoving=false;
}

Player::~Player()
{
    UnloadTexture(standing);
    UnloadTexture(walking);
}

void Player::update(const Maze& maze)
{
    isMoving=false;
    Vector2 newPosition=position;

    if(IsKeyDown(KEY_UP))
    {
        newPosition.y-=speed;
        rotation=0.0f;
        isMoving=true;
    }
    else if(IsKeyDown(KEY_DOWN))
    {
        newPosition.y+=speed;
        rotation=180.0f;
        isMoving=true;
    }
    else if(IsKeyDown(KEY_RIGHT))
    {
        newPosition.x+=speed;
        rotation=90.0f;
        isMoving=true;
    }
    else if(IsKeyDown(KEY_LEFT))
    {
        newPosition.x-=speed;
        rotation=270.0f;
        isMoving=true;
    }

    int row=newPosition.y/TILE_SIZE;
    int col=newPosition.x/TILE_SIZE;

    if(row>=0 && row<MAZE_ROWS && col>=0 && col<MAZE_COLS && maze.maze[row][col]!=1)
        position=newPosition;
}

void Player::draw()
{
    Texture2D current=isMoving?walking:standing;
    Vector2 origin={(float)current.width/2,(float)current.height/2};
    DrawTexturePro(current,{0,0,(float)current.width,(float)current.height},{position.x,position.y,(float)current.width,(float)current.height},origin,rotation,WHITE);
}

Vector2 Player::getPosition() const 
{
    return position;
}