#ifndef ENTITY_H_	// include guard
#define ENTITY_H_

#include "../inc/graphics.h"

class Game;

class Entity {
    public:
        Skeleton skeleton;
        Skeleton skeletonR;

        Game *game;

        Entity ();
        Entity (Game *game);

        virtual void tick();
        void render();
};

#endif  // ENTITY_H_
