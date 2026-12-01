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

    //printf("s\n");
    //printf("n: %d\n", l->n);

    for (int i = 0; i < l->n; i++){
        //printf("i: %d\n", i);
        l_t = &l->l[i];
        //printf("l: %d %d\n", l_t->node_start, l_t->node_end);
        v_0 = v[l_t->node_start];
        v_1 = v[l_t->node_end];
        SDL_RenderDrawLine(renderer, v_0.x, v_0.y, v_1.x, v_1.y);
    }
}