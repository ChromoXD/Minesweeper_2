#include <iostream>
#include <bits/stdc++.h>
#include <raylib.h>

#include "./Source/Board.hpp"

struct Column{
    bool state{false};
    bool has_Mine{false};
    int Number{0};
};

int random_number(){
    return 0;
}

int main()
{
    const int screenWidth = 700;
    const int screenHeight = 800;

    const Color BackGround_Color = CLITERAL(Color){ 237, 190, 202, 255 };
    const Color ForeGround_Color_1 = CLITERAL(Color){ 255, 214, 220, 255 };


    InitWindow(screenWidth, screenHeight, "raylib [core] example - basic window");

    SetTargetFPS(60);

    
    while (!WindowShouldClose())
    {
        
        BeginDrawing();
        ClearBackground(BackGround_Color);
        
            Rectangle Rec = {10,10,50,50};
            DrawRectangleRounded(Rec, 0.5, 10, ForeGround_Color_1);


        EndDrawing();
    }

    CloseWindow();

    return 0;
}
