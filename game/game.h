#ifndef GAME_H_	// include guard
#define GAME_H_

#include "../inc/graphics.h"
#include "../entity/ship.h"

class Game {
    public:
        Graphics g;

        Ship ship;

        Game (SDL_Renderer *renderer);

        void tick();
        void render();
};

#endif  // GAME_H_
