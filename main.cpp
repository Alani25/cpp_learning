#include "raylib.h"
#include <cstdio>
#include <cmath>

int main(){

    // window dimensions
    int width = 350;
    int height = 250;

    // circle data
    int circleRadius = 25;
    int circleX = circleRadius;
    int circleY = height/2;
    int circleSpeed = 7;

    // axe variables
    int axe_y = height/2;
    int axe_x = width/2;
    int axe_length = 50;
    int axeSpeed = 3;

    // game variables
    bool gameOver = false;

    // don't mind me just opening up a window
    InitWindow(width,height,"alani's window");
    SetTargetFPS(60);







    while (!WindowShouldClose()){
        BeginDrawing();
        
        // RENDERING
        if(gameOver){
            ClearBackground(BLACK);
            DrawText("GAME OVER",width/2 - 100,height/2,20,RED);
        }else{
            ClearBackground(WHITE);
            DrawCircle(circleX,circleY,circleRadius,BLUE);
            DrawRectangle(axe_x,axe_y,axe_length,axe_length,RED);
        }

        
        // GAME LOGIC
        axe_y += axeSpeed;
        if(axe_y > height || axe_y < 0){
            axeSpeed = -axeSpeed;
        }

        if(IsKeyDown(KEY_D)){
            circleX += circleSpeed;
        }
        if(IsKeyDown(KEY_A)){
            circleX -= circleSpeed;
        }
        if(IsKeyDown(KEY_S)){
            circleY += circleSpeed;
        }
        if(IsKeyDown(KEY_W)){
            circleY -= circleSpeed;
        }

        if(circleY < circleRadius)
            circleY = circleRadius;
        if(circleY > height - circleRadius)
            circleY = height - circleRadius;
        if(circleX < circleRadius)
            circleX = circleRadius;
        if(circleX > width - circleRadius)
            circleX = width - circleRadius;

        if(IsKeyPressed(KEY_R)){
            gameOver = false;
            circleY = height/2;
            circleX = circleRadius;
        }

        if(sqrt(
            pow(double(axe_x+axe_length/2 - circleX),2)+
            pow(double(axe_y+axe_length/2 - circleY),2)) 
            < circleRadius + axe_length/2){

            gameOver = true;

        }


        // END LOOP
        EndDrawing();
    }
    CloseWindow();
    return 0;
}