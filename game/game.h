#ifndef GAME_H_	// include guard
#define GAME_H_

#include "../inc/graphics.h"
#include "../entity/ship.h"
#include "../entity/floor.h"

typedef struct {
    bool up = false, down = false, left = false, right = false;
} Input;

class Game {
    public:
        Graphics g;

        Ship ship;
        Floor floor;
        Input input;

        Game (SDL_Renderer *renderer);

        void tick();
        void render();
};

#endif  // GAME_H_
