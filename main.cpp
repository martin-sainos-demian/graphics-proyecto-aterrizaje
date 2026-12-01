#define SDL_MAIN_HANDLED
#include "SDL2/SDL.h"

#include "inc/graphics.h"
#include "game/game.h"

int main () {
  bool running;

  // open window
  SDL_Init(SDL_INIT_EVERYTHING);
  SDL_Window *window = SDL_CreateWindow("aterrizaje", 64, 64, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
  SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, 0);

  char rand = SDL_GetTicks() * 7;

  bool pause = false;
  uint32_t time_old = SDL_GetTicks(), time_new;
  SDL_Rect temp_rect;

  Game game = Game(renderer);

  running = true;
  while(running){

    // events
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
      switch (event.type) {
        case SDL_KEYDOWN:
          switch (event.key.keysym.sym) {
            case SDLK_ESCAPE:
              running = false;
              break;
            case SDLK_p:
              pause = !pause;
              break;
          }
          break;
        case SDL_QUIT:
          running = false;
      }
    }

    time_new = SDL_GetTicks();
    if (time_new - time_old > 1000/60) {
      if (!pause) {
        game.tick();
      }
      time_old = SDL_GetTicks();
    }

      // render
    SDL_SetRenderDrawColor(renderer, 64, 0, 64, 255);
    SDL_RenderClear(renderer);
    game.render();
    SDL_RenderPresent(renderer);
  }

  // end
  SDL_Quit();

  return 0;
}
