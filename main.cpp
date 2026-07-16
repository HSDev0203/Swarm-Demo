#include <raylib.h>
#include <raymath.h> 
#include <math.h> 
#include <iostream>

float jL1{100};
float jL2{100};

float x{70};
float y{70};

float theta1{};

float theta2{};

float currentX1{0};
float currentY1{0};

float currentX2{0};
float currentY2{0};


double radiansToDegrees(double radians) {
    return radians * 180.0 / M_PI;
}

double degreesToRadians(double degrees) {
    return (degrees / 180.0) * M_PI;
}

void calculateTheta()
{
    double c2 = (x*x + y*y - jL1*jL1 - jL2*jL2)
              / (2.0 * jL1 * jL2);
    
    c2 = Clamp(c2, -1.0, 1.0);

    double s2 = sqrt(1.0 - c2*c2);   // elbow-up
    // double s2 = -sqrt(1.0 - c2*c2); // elbow-down

    theta2 = atan2(s2,c2);
    // for servos: M_PI - fabs(atan2(s2, c2));

    theta1 = atan2(y, x)
           - atan2(jL2 * s2,
                   jL1 + jL2 * c2);
}

int main(){
    InitWindow(800, 600, "IK");
    
    Vector2 origin = {250,250};

    Vector2 limb1{};
    Vector2 limb2{};
    calculateTheta();
    std::cout << "theta 1: " << radiansToDegrees(theta1) << "\ntheta2: " << radiansToDegrees(theta2);
    
    while (!WindowShouldClose())
    {
        x = GetMouseX() - origin.x;
        y = GetMouseY() - origin.y;
            
        calculateTheta();
        std::cout << "theta 1: " << radiansToDegrees(theta1) << " theta2: " << radiansToDegrees(theta2);
        std::cout << "X: " << GetMousePosition().x << " Y: " << GetMousePosition().y;

        limb1.x = cos(theta1) * jL1 + origin.x;
        limb1.y = sin(theta1) * jL1 + origin.y;

        float worldTheta = theta1 + theta2;

        limb2.x = limb1.x + cos(worldTheta) * jL2;
        limb2.y = limb1.y + sin(worldTheta) * jL2;
        
        BeginDrawing();
        ClearBackground(WHITE);

        DrawLineEx(origin, limb1, 10, RED);
        DrawLineEx(limb1, limb2, 10, RED);

        EndDrawing();
    }

    CloseWindow();


}