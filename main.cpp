#include <raylib.h>
#include <raymath.h> 
#include <math.h> 
#include <iostream>

const float Jl1{428};
const float Jl2{256};

float Tx{395};
float Ty{554};

float theta1{};
float theta2{};

float currentX1{0};
float currentY1{0};

float currentX2{0};
float currentY2{0};


double radiansToDegrees(double radians) {
    return radians * 180.0 / M_PI;
}

void calculateTheta(){
    theta2 = atan((Jl1*Jl1 + Jl2*Jl2 - Tx*Tx - Ty*Ty) / (2.0f * Jl1 * Jl2));
    theta1 =
    atan2(Jl2 * sin(theta2),
            Jl1 + Jl2 * cos(theta2));    
}

int main(){
    calculateTheta();
    std::cout << "theta 1: " << radiansToDegrees(theta1) << "\ntheta2: " << radiansToDegrees(theta2);
}