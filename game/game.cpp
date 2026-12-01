#include "game.h"

Game::Game (SDL_Renderer *renderer) : g(renderer), ship(this) , floor(this){
    
}

void Game::tick() {
    floor.tick();
    ship.tick();
}

void Game::render() {
    ship.render();
    floor.render();
}
