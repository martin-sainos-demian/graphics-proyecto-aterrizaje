#include "entity.h"

#include "../game/game.h"

Entity::Entity () { }

Entity::Entity (Game *game) {
    this->game = game;
}

void Entity::tick(){

}

void Entity::render() {
    game->g.renderSkeleton(&skeleton);
}