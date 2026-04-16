#ifndef PONG_BALL_H
#define PONG_BALL_H

#include "raylib.h"

#include <random>


enum Direction{
    up_right,
    bottom_right,
    up_left,
    bottom_left,
};

class PongBall{
    public:
        Direction current_dir {};
        int speed {3};
        int current_x {};
        int current_y {};
        int size_ball {20};

        void random_start();
        void move_ball();
        void restart(int screen_width, int screen_height);

    
        PongBall(int screen_width, int screen_height){
            current_x = screen_width / 2;
            current_y = screen_height / 2;
            random_start();
        }
        ~PongBall(){}
};



#endif