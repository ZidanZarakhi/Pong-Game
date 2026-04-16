#include "PongGame.h"


void GamePong::control_user_padle(PongPadle& padle){
    float dt = GetFrameTime();


    if (padle.user_current_y < 0){
        padle.user_current_y = 0;
    }
    if (padle.user_current_y + padle.height > padle.map_height){
        padle.user_current_y = padle.map_height - padle.height;
    }

    if (IsKeyDown(KEY_UP)){
        padle.user_current_y -= padle.speed * dt;
    }
    if (IsKeyDown(KEY_DOWN)){
        padle.user_current_y += padle.speed * dt;
    }

}


void GamePong::is_collision_with_wall(PongBall& ball){
    if (ball.current_y <= 0){
        if (ball.current_dir == up_right){
            ball.current_dir = bottom_right;
        } else if (ball.current_dir == up_left){
            ball.current_dir = bottom_left;
        }
    } else if (ball.current_y + ball.size_ball >= map_height){
        if (ball.current_dir == bottom_right){
            ball.current_dir = up_right;
        } else if (ball.current_dir == bottom_left){
            ball.current_dir = up_left;
        }
    }
}

void GamePong::is_collision_with_padle(PongPadle& padle, PongBall& ball){
    if (ball.current_x <= padle.user_current_x + padle.width && ball.current_x >= padle.user_current_x){
        if (ball.current_y + ball.size_ball >= padle.user_current_y && ball.current_y <= padle.user_current_y + padle.height) {
            if (ball.current_dir == bottom_left){
                ball.current_dir = bottom_right;
            } else if (ball.current_dir == up_left){
                ball.current_dir = up_right;
            }
            ball.current_x = padle.user_current_x + ball.size_ball - 1;
        }
    }
    if (ball.current_x + ball.size_ball >= padle.computer_current_x + padle.width && ball.current_x <= padle.computer_current_x + padle.width){
        if (ball.current_y + ball.size_ball >= padle.computer_current_y && ball.current_y <= padle.computer_current_y + padle.height){
            if (ball.current_dir == bottom_right){
                ball.current_dir = bottom_left;
            } else if (ball.current_dir == up_right){
                ball.current_dir = up_left;
            }
            ball.current_x = padle.computer_current_x - ball.size_ball - 1;
        }
    }
}


void GamePong::ai_padle(PongPadle& padle, PongBall& ball){
    float dt = GetFrameTime();

    if (padle.computer_current_y < 0){
        padle.computer_current_y = 0;
    }
    if (padle.computer_current_y + padle.height > map_height){
        padle.computer_current_y = map_height - padle.height;
    }

    float paddle_center = padle.computer_current_y + (padle.height / 2);
    float ball_center = ball.current_y + (ball.size_ball / 2);

    
    if (abs(paddle_center - ball_center) > 10) {
        if (paddle_center > ball_center){
            padle.computer_current_y -= padle.speed * dt;
        } else {
            padle.computer_current_y += padle.speed * dt;
        }
    }

}

void GamePong::is_ball_out_of_range(PongBall& ball, int screen_width, int screen_height){
    if (ball.current_x < 0){
        ball.restart(screen_width, screen_height);
    } else if (ball.current_x > screen_width){
        ball.restart(screen_width, screen_height);
    }
}