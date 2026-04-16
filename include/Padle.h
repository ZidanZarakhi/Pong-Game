#ifndef PADLE_PONG_H
#define PADLE_PONG_H

class PongPadle {
public:
    int map_width;
    int map_height;

    float width {20.0f};
    float height {120.0f};
    float speed {400.0f};

    float user_current_x;
    float user_current_y;

    int computer_current_x;
    int computer_current_y;

    
    PongPadle(int screen_width, int screen_height) {
        map_width = screen_width;
        map_height = screen_height;

        
        user_current_x = 10.0f; 
        user_current_y = (map_height / 2) - (height / 2);

        computer_current_x = map_width - width - 10.0f;
        computer_current_y = (map_height / 2) - (height / 2);
    }


    ~PongPadle() {}
};

#endif