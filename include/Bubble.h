#ifndef BUBBLE_H
#define BUBBLE_H

#include "raylib.h"

class Bubble {
private:
    float x;
    float y;
    float radius;
    Color color;
    bool active; 

public:
    Bubble(float initX, float initY, float r, Color c);
    void Draw();
    bool CheckClick(float mouseX, float mouseY);
    bool IsActive();
};

#endif