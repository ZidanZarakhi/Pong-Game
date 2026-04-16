#ifndef PONG_GAME_LOGIC_H
#define PONG_GAME_LOGIC_H

#include "raylib.h"

#include "Padle.h"
#include "Ball.h"

// Kurang Nambha score mechanic

class GamePong{
    public:
        int map_width;
        int map_height;

        int score {};
        
        
        void control_user_padle(PongPadle& padle);

        void is_collision_with_wall(PongBall& ball);
        void is_collision_with_padle(PongPadle& padle, PongBall& ball);

        void ai_padle(PongPadle& padle, PongBall& ball);

        void is_ball_out_of_range(PongBall& ball, int screen_width, int screen_height);


        GamePong(int screen_width, int screen_height){
            map_width = screen_width;
            map_height = screen_height;
        }
};


#endif