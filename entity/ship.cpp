#include "ship.h"
#include "entity.h"

#include "../game/game.h"

Ship:: Ship () { }

Ship::Ship (Game *game) : Entity(game) {
    skeleton = {
        {SHIP_V_N, temp_v}
        , {SHIP_L_N, temp_l}
    };

    Entity::setupSkeletonR();

    trans = {64, 0};
    speed.x = 0.1;
}

void Ship::tick() {
    if (win) {
        speed = {0, 0};
        return;
    }

    if (game->input.left)
        angle -= 1;
    if (game->input.right)
        angle += 1;

    if (game->input.up){
        Vertex jet = {0, -0.012f};

        speed = transpose(speed, dot(jet, matrix_r));

        if (speed.x >= 0.7)
            speed.x = 0.7;
        else if (speed.x <= -0.7)
            speed.x = -0.7;
    }

    speed = transpose(speed, {0, 0.006});

    if (speed.y >= 0.5)
        speed.y = 0.5;
    else if (speed.y <= 0.03)
        speed.y = 0.03;

    trans = transpose(trans, speed);

    Entity::tick();

        // collitions
    double max_y = 0.0f;
    for (int i = 0; i < skeletonR.nodes.n; i++) {
        if (max_y < skeletonR.nodes.v[i].y)
            max_y = skeletonR.nodes.v[i].y;
    }

    double x_0, x_1, y_0, y_1;
    double c_x = centre.x + trans.x;

    for (int i = 0; i < game->floor.skeletonR.nodes.n - 1; i++) {
        x_0 = game->floor.skeletonR.nodes.v[i].x;
        x_1 = game->floor.skeletonR.nodes.v[i + 1].x;
        y_0 = game->floor.skeletonR.nodes.v[i].y;
        y_1 = game->floor.skeletonR.nodes.v[i + 1].y;

        if (x_0 <= c_x && c_x <= x_1)
            if ((y_1 - y_0)/(x_1 - x_0) * (c_x - x_0) < max_y - y_0){
                if (y_0 == y_1)
                    if (360 - 4 <= angle || angle <= 4)
                        win = true;
                    else
                        trans.y = SCREEN_HEIGHT + 20;
                else
                    trans.y = SCREEN_HEIGHT + 20;
            }
    }
}