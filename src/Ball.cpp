#include "Ball.h"

void PongBall::random_start(){
    static std::random_device rd;
    static std::mt19937 gen(rd());
    static std::uniform_int_distribution<> dis(0, 3);
    current_dir = static_cast<Direction>(dis(gen));
}


void PongBall::move_ball(){
    switch (current_dir) {
        case up_right:
            current_x += speed;
            current_y -= speed;
            break;
        case up_left:
            current_x -= speed;
            current_y -= speed;
            break;
        case bottom_right:
            current_x += speed;
            current_y += speed;
            break;
        case bottom_left:
            current_x -= speed;
            current_y += speed;
            break;
        }
}


void PongBall::restart(int screen_width, int screen_height){
    current_x = screen_width / 2;
    current_y = screen_height / 2;
    random_start();

}
