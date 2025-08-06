#ifndef PLAYER_HPP
#define PLAYER_HPP

#include<raylib.h>
#include "Constants.hpp"
#include "Maze.hpp"

class Player
{
    private:
    Vector2 position;
    Texture2D standing;
    Texture2D walking;
    float speed;
    float rotation;
    bool isMoving;

    public:
    Player(Vector2 startPos={52.5,52.5});
    ~Player();
    void update(const Maze& maze);
    void draw();
    Vector2 getPosition() const;
};

#endif