#ifndef FLOOR_H_	// include guard
#define FLOOR_H_

#include "entity.h"

class Floor: public Entity {
    public:
        Vertex speed = {0, 0};

        Floor ();
        Floor (Game *game);

        void tick();

};

#endif  // FLOOR_H_