#include <iostream>
#define CIMGGIP_MAIN
#include "CImgGIP08.h"
using namespace std;

struct Box
{
    unsigned int x;
    unsigned int y;
    unsigned int delta_y; 
};

const unsigned int box_size = 40;
const unsigned int box_max = 10; 

void draw_boxes(Box boxes[])
{
    gip_white_background();

    for (unsigned int i = 0; i < box_max; i++)
    {
        const unsigned int x0 = boxes[i].x;
        const unsigned int y0 = boxes[i].y;
        gip_draw_rectangle(x0, y0, x0 + box_size - 1, y0 + box_size - 1, blue);
    }
}

bool update_boxes(Box boxes[])
{
    for (unsigned int i = 0; i < box_max; i++)
    {
        boxes[i].y += boxes[i].delta_y;

        if (boxes[i].y + box_size >= gip_win_size_y)
        {
            return false; 
        }
    }
    return true;
}

void handle_mouse_click(Box boxes[])
{
    unsigned int mouse_x = gip_mouse_x();
    unsigned int mouse_y = gip_mouse_y();

    for (unsigned int i = 0; i < box_max; i++)
    {
        if (mouse_x >= boxes[i].x && mouse_x < boxes[i].x + box_size &&
            mouse_y >= boxes[i].y && mouse_y < boxes[i].y + box_size)
        {
            boxes[i].delta_y += 10;
            boxes[i].y = 0;
        }
    }
}

int main()
{
    Box boxes[box_max] = { 0 };
    bool keep_going = true;

    for (unsigned int i = 0; i < box_max; i++)
    {
        boxes[i].x = i * (box_size + 20) + 10;
        boxes[i].y = 0;
        boxes[i].delta_y = gip_random(10, 30);
    }

    while (keep_going && gip_window_not_closed())
    {
        draw_boxes(boxes);

        for (unsigned int loop_count = 0; loop_count < 200; loop_count++)
        {
            gip_wait(5);
            if (gip_mouse_button1_pressed())
            {
                handle_mouse_click(boxes);
            }
        }
        keep_going = update_boxes(boxes);
    }

    return 0;
}
