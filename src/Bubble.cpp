#include "Bubble.h"

Bubble::Bubble(float initX, float initY, float r, Color c) {
    x = initX;
    y = initY;
    radius = r;
    color = c;
    active = true;
}

void Bubble::Draw() {
    if (active == true) {
        DrawCircle(x, y, radius, color);
    }
}

bool Bubble::CheckClick(float mouseX, float mouseY) {
    if (active == true) {
      
        Vector2 mousePos = { mouseX, mouseY };
        Vector2 center = { x, y };
        
        if (CheckCollisionPointCircle(mousePos, center, radius)) {
            active = false;
            return true;
        }
    }
    return false;
}

bool Bubble::IsActive() {
    return active;
}