#include "raylib.h"
#include "Bubble.h"
#include <vector>
#include <cstdlib> 
#include <ctime>   

int main() {
    InitWindow(800, 600, "EX06 - Click the Bubble");
    SetTargetFPS(60);

    int score = 0;
    std::vector<Bubble> bubbles;

    srand(time(0));

    Color colors[4] = { RED, BLUE, GREEN, YELLOW };

    for(int i = 0; i < 5; i++) {
        float rx = rand() % 700 + 50; 
        float ry = rand() % 500 + 50; 
        float rr = rand() % 30 + 20;  
        Color rc = colors[rand() % 4];
        
        Bubble b(rx, ry, rr, rc);
        bubbles.push_back(b);
    }

    int frameCounter = 0;

    while (!WindowShouldClose()) {
        frameCounter++;

        if (frameCounter >= 60) {
            if (bubbles.size() < 15) {
                float rx = rand() % 700 + 50;
                float ry = rand() % 500 + 50;
                float rr = rand() % 30 + 20;
                Color rc = colors[rand() % 4];
                
                Bubble b(rx, ry, rr, rc);
                bubbles.push_back(b);
            }
            frameCounter = 0; 
        }

        if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
            float mx = GetMouseX();
            float my = GetMouseY();
            
            for (int i = 0; i < bubbles.size(); i++) {
                if (bubbles[i].CheckClick(mx, my)) {
                    score += 10;
                    break; 
                }
            }
        }

        for (int i = 0; i < bubbles.size(); ) {
            if (bubbles[i].IsActive() == false) {
                bubbles.erase(bubbles.begin() + i);
            } else {
                i++;
            }
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);
        
        for (int i = 0; i < bubbles.size(); i++) {
            bubbles[i].Draw();
        }
        
        DrawText(TextFormat("SCORE: %d", score), 20, 20, 30, DARKGRAY);
        DrawText("EX06: Click the bubble!", 20, 560, 20, LIGHTGRAY);
        
        EndDrawing();
    }

    CloseWindow();
    return 0;
}