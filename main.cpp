#include "raylib.h"

#include "Ball.h"
#include "Padle.h"
#include "PongGame.h"

#include <iostream>

int main(){
    const int screen_width = 1280;
    const int screen_height = 800;
    
    
    InitWindow(screen_width, screen_height, "Pong Game");
    SetTargetFPS(60);
    PongBall ball (screen_width, screen_height);
    PongPadle padle (screen_width, screen_height);
    GamePong game (screen_width, screen_height);
    while(!WindowShouldClose()){
        game.control_user_padle(padle);

        game.is_ball_out_of_range(ball, screen_width, screen_height);
        game.ai_padle(padle, ball);

        game.is_collision_with_wall(ball);
        game.is_collision_with_padle(padle, ball);
        ball.move_ball();


        BeginDrawing();

        ClearBackground(BLACK);
        DrawCircle(ball.current_x, ball.current_y, 20, WHITE);
        DrawRectangle(padle.user_current_x, padle.user_current_y, padle.width, padle.height, WHITE);
        DrawRectangle(padle.computer_current_x, padle.computer_current_y, padle.width, padle.height, WHITE);


        EndDrawing();
    }

    CloseWindow();
    return 0;
}