#ifndef GRAPHICS_H_ //  include guard
#define GRAPHICS_H_

#include "SDL2/SDL.h"
#include "malloc.h"

#define SCREEN_WIDTH 480
#define SCREEN_HEIGHT 272

typedef struct {
    double x = 0, y = 0;
} Vertex;

typedef struct {
    int n;
    Vertex* v;
} Nodes;

typedef struct {
    int node_start;
    int node_end;
} Line;

typedef struct {
    int n;
    Line* l;
} Lines;

typedef struct {
    Nodes nodes;
    Lines lines;
} Skeleton;

class Graphics {
    public:
        SDL_Renderer *renderer;

        Graphics ();
        Graphics (SDL_Renderer *renderer);
        void renderSkeleton(Skeleton *skeleton);
};

#endif  // GRAPHICS_H_
