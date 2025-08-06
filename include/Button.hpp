#ifndef BUTTON_HPP
#define BUTTON_HPP

#include<raylib.h>

class Button
{
    private:
    Rectangle rectangle;
    const char *label;
    Color color;

    public:
    Button(const char* label,Color color,float posY,float width,float height);
    const char* getLabel() const;
    bool isButtonClicked();
    void drawButton();
};

#endif