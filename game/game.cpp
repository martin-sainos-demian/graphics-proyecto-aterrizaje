#include "game.h"

Game::Game (SDL_Renderer *renderer) : g(renderer), ship(this) , floor(this){
    
}

void Game::tick() {
    ship.tick();
    floor.tick();
}

void Game::render() {
    ship.render();
    floor.render();
}
