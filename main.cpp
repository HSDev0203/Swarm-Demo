#include "raylib.h"
#include <math.h>

std::pair<Vector2, float> nodes[] = {{{1, 1},0} ,{{2, 2}, 0}, {{5, 5}, 0}};

Vector2 currentPosition = {0, 0};

Vector2 goal = {10, 10};

float findDistance(Vector2 pos1, Vector2 pos2){
    return sqrt(pow(pos2.x - pos1.x, 2) + pow(pos2.y - pos1.y, 2));
}

Vector2 pathFind(){
    for(std::pair<Vector2, float> node : nodes){
        node.second = findDistance(currentPosition, node.first) + findDistance(node.first, goal);
    } 
}



int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "raylib [core] example - basic window");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {

        BeginDrawing();

            ClearBackground(RAYWHITE);

            DrawText("Congrats! You created your first window!", 190, 200, 20, LIGHTGRAY);

        EndDrawing();
        //----------------------------------------------------------------------------------
    }

    CloseWindow();

    return 0;
}