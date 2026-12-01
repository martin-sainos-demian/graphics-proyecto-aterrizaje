#include "game.h"

Game::Game (SDL_Renderer *renderer) {
    g = Graphics(renderer);

    ship = Ship(this);
}

void Game::tick() {

}

void Game::render() {
    ship.render();
}
