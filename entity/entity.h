#ifndef ENTITY_H_	// include guard
#define ENTITY_H_

#include "../inc/graphics.h"
#include "../inc/matrix.h"

class Game;

class Entity {
    public:
        Skeleton skeleton;
        Skeleton skeletonR;

        double angle = 0.0f;
        Vertex trans = {0, 0};
        Vertex centre = {0, 0};
        Vertex centre_minus = {0, 0};

        Matrix2 matrix_r = {{1.0, 0.0},
            {0.0, 1.0}};

        Game *game;

        Entity ();
        Entity (Game *game);

        void setupSkeletonR();

        virtual void tick();
        void render();
};

#endif  // ENTITY_H_
