#include "graphics.h"
#include <SDL2/SDL_assert.h>
#include <SDL2/SDL_rect.h>
#include <SDL2/SDL_render.h>
#include <cstdio>

Graphics::Graphics () { }

Graphics::Graphics (SDL_Renderer *renderer) {
    
    this->renderer = renderer;
}

void Graphics::renderSkeleton(Skeleton *skeleton) {
    if (skeleton->nodes.v == NULL)
        return;

    SDL_SetRenderDrawColor(renderer, 255, 250, 255, 255);

    Vertex *v = skeleton->nodes.v;
    Lines *l = &skeleton->lines;
    Line *l_t;

    Vertex v_0, v_1;

    for (int i = 0; i < l->n; i++){
        l_t = &l->l[i];
        v_0 = v[l_t->node_start];
        v_1 = v[l_t->node_end];
        SDL_RenderDrawLine(renderer, v_0.x, v_0.y, v_1.x, v_1.y);
    }
}