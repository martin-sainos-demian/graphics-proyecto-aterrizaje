#include "floor.h"

#include <cstdlib>

#include "../inc/graphics.h"
#include "../game/game.h"

#define FLOOR_N 14
#define FLOOR_D SCREEN_WIDTH / (FLOOR_N - 2)

Floor:: Floor () { }

Floor::Floor (Game *game) : Entity(game) {

    Vertex *v = (Vertex*) malloc(sizeof(Vertex) * FLOOR_N);
    Line *l = (Line*) malloc(sizeof(Line) * (FLOOR_N + 1));

    int r;

    double y = SCREEN_HEIGHT * 3 / 4;

    for (int i = 0; i < FLOOR_N; i++) {
        r = rand() % 3;

        switch(r){
            case 0:
                y += 30;
                break;

            case 2:
                y -= 30;
                break;
            
            default:
                break;
        }

        if (y >= SCREEN_HEIGHT)
            y = SCREEN_HEIGHT;

        v[i].x = FLOOR_D * i;
        v[i].y = y;

        if (i != FLOOR_N - 1) {
            l[i].node_start = i;
            l[i].node_end = i + 1;
        }
    }

    skeleton = {
        {FLOOR_N, v}
        , {FLOOR_N - 1, l}
    };

    Entity::setupSkeletonR();
}

void Floor::tick() {

    Entity::tick();
}