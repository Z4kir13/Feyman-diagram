#include <iostream>
#include <cmath>
#include <vector>
#include <raylib.h>



int main(){

    const int screen_w = 1000;
    const int screen_h = 800;
    InitWindow(screen_w, screen_h, "Feynman Diagram");
    SetTargetFPS(60);
    Vector2 startpoint={150,150};
   
    // loop for the animation 

    while(WindowShouldClose()==false){
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("Feynman Diagram", 10, 10, 20, WHITE);
        DrawText("e-" , 70 , 70, 20, BLUE);
        DrawText("e+" , 70 , 170, 20, RED);
        DrawLine(100, 100, 150, 150, BLUE); //electron
        DrawLine(100, 200, 150, 150, RED); //positron
       

        double time = GetTime();
        DrawCircle(150, 150, 10, GREEN); // part for photon
        double L=400.0;
        static int amplitude = 40;
        static double frequency = 2.0;
        static int velocity =15;
        double step=2.0;
        Vector2 lastpoint=startpoint;
        for (double x=step; x<=L; x+=step){
            double pin = sin(PI * x / L);
            double y = amplitude * pin * sin(frequency * (x/velocity - time));
            
            Vector2 currentpos={
                startpoint.x + x, startpoint.y + y
            };
            DrawLine(lastpoint.x, lastpoint.y, currentpos.x, currentpos.y, GREEN);
           
            lastpoint = currentpos;
        }
       
        // after photon runs out of energy, it decays into electron and positron
        DrawLine(lastpoint.x , lastpoint.y, 650, 100, BLUE);
        DrawLine(lastpoint.x , lastpoint.y, 650, 200, RED);
        DrawCircle(lastpoint.x, lastpoint.y, 10, GREEN);
        EndDrawing();
    }

    CloseWindow();








}
