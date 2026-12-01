#ifndef SHIP_H_	// include guard
#define SHIP_H_

#include "entity.h"

#define SHIP_V_N 10
#define SHIP_L_N 11

class Ship: public Entity {
    public:
        Vertex speed;
        bool win = false;

        Ship ();
        Ship (Game *game);

        void tick();

        Vertex temp_v[SHIP_V_N] = {{10, 0}, {20, 0}, {0, 10}, {30,10}, {10, 20}, {20, 20}, {0, 30}, {10, 30}, {20, 30}, {30, 30}};
        Line temp_l[SHIP_L_N] = {{0, 1}, {2, 0}, {1, 3}, {2, 4}, {4, 5}, {5, 3},
            {6, 4}, {4, 7}, {7, 8}, {8, 5}, {5, 9}};
};

#endif  // SHIP_H_