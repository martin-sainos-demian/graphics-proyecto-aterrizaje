#include "graphics.h"
#include <SDL2/SDL_assert.h>
#include <SDL2/SDL_rect.h>
#include <SDL2/SDL_render.h>

Graphics::Graphics () { }

Graphics::Graphics (SDL_Renderer *renderer) {
    
    this->renderer = renderer;
}

void Graphics::renderSkeleton(Skeleton *skeleton) {
    SDL_SetRenderDrawColor(renderer, 255, 0, 255, 255);

    Vertex v_0 = skeleton->nodes.v[0];
    Vertex v_1 = skeleton->nodes.v[1];

    Lines *l = &skeleton->lines;
    Line *l_t = l->l;

    for (int i = 0; i < l->n; i++, l++){
        v_0 = skeleton->nodes.v[l_t->node_start];
        v_1 = skeleton->nodes.v[l_t->node_end];
        SDL_RenderDrawLine(renderer, v_0.x, v_0.y, v_1.x, v_1.y);

    }
}