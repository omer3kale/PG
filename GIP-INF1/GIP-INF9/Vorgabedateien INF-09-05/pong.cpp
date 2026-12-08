#define CIMGGIP_MAIN
#include "CImgGIP08.h"

int main()
{
    const unsigned int x0 = 100, y0 = 100;
    const unsigned int x1 = 500, y1 = 500;

    unsigned int xb = 200, yb = 300;
    const unsigned int ball_size = 10;

    int delta_x = -3, delta_y = -3;

    const unsigned int schlaeger_size_x = 50, schlaeger_size_y = 20;
    unsigned int xs = 300, ys = y1 - schlaeger_size_y;

    gip_white_background();

    while (gip_window_not_closed())
    {
        gip_draw_rectangle(x0, y0, x1, y1, blue);

        gip_draw_rectangle(xb, yb, xb + ball_size, yb + ball_size, white);

        gip_draw_rectangle(xs, ys, xs + schlaeger_size_x, ys + schlaeger_size_y, white);

        xs = gip_mouse_x();

        if (xs < x0) {
            xs = x0;
        }
        else if (xs + schlaeger_size_x > x1) {
            xs = x1 - schlaeger_size_x;
        }

        if (xb <= x0) {
            delta_x = +3;
        }
        else if (xb + ball_size >= x1) {
            delta_x = -3;
        }

        if (yb <= y0) {
            delta_y = +3;
        }

        if (yb + ball_size >= ys
            && yb + ball_size <= ys + schlaeger_size_y
            && xb + ball_size >= xs
            && xb <= xs + schlaeger_size_x)
        {
            delta_y = -3;
        }

        if (yb + ball_size >= y1) {
            break;
        }

        xb = static_cast<unsigned int>(static_cast<int>(xb) + delta_x);
        yb = static_cast<unsigned int>(static_cast<int>(yb) + delta_y);

        gip_wait(20);
    }

    return 0;
}
