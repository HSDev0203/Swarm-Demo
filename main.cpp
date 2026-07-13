#include <raylib.h>
#include <raymath.h> 
#include <math.h> 
#include <algorithm>
#include <ranges>
#include <iostream>

const int cols{32};
const int rows{32};


class Node 
{
private:
    const int stepSize{32};
public:
    bool marked;
    Vector2 position;

    Node(bool pmarked, Vector2 pposition);
    Node findNeighbors(Node nodeList[cols * rows]);
    ~Node();
};

Node::Node(bool pmarked, Vector2 pposition)
{
    marked = pmarked;
    position = pposition;
}

Node Node::findNeighbors(Node nodeList[cols * rows]){
    for(Node node : nodeList){
    }
}

Node::~Node()
{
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
       EndDrawing();
        //----------------------------------------------------------------------------------
    }

    CloseWindow();

    return 0;
}