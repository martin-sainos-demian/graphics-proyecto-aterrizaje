#ifndef SHIP_H_	// include guard
#define SHIP_H_

#include "entity.h"

#define SHIP_V_N 4
#define SHIP_L_N 4

class Ship: public Entity {
    public:
        Ship ();
        Ship (Game *game);

        void tick();

        Vertex temp_v[SHIP_V_N] = {{0, 0}, {8, 0}, {0, 8}, {8,8}};
        Line temp_l[SHIP_L_N] = {{0, 1}, {1, 2}, {2, 3}, {3, 0}};
};

#endif  // SHIP_H_