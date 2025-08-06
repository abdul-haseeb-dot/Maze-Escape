#include "Button.hpp"
#include "Constants.hpp"
#include<raylib.h>

Button::Button(const char* label,Color color,float posY,float width,float height)
{
    this->label=label;
    this->color=color;
    rectangle={(SCREEN_WIDTH-width)/2,posY,width,height};
}

const char* Button::getLabel() const 
{
    return label;
}

bool Button::isButtonClicked()
{
    Vector2 mouse=GetMousePosition();
    return CheckCollisionPointRec(mouse,rectangle) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON);
}

void Button::drawButton()
{
    DrawRectangleRounded(rectangle,0.3f,10,color);
    DrawRectangleRoundedLines(rectangle,0.3f,10,4,BLACK);
    int fontSize=rectangle.height*0.6f;
    DrawText(label,rectangle.x+(rectangle.width-MeasureText(label,fontSize))/2,rectangle.y+(rectangle.height-fontSize)/2,fontSize,BLACK);
}