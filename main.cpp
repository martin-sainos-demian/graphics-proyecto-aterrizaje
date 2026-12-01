#include <SDL2/SDL_keycode.h>
#define SDL_MAIN_HANDLED
#include "SDL2/SDL.h"

#include "inc/graphics.h"
#include "game/game.h"

#include "time.h"

int main () {
  bool running;

  // open window
  SDL_Init(SDL_INIT_EVERYTHING);
  SDL_Window *window = SDL_CreateWindow("aterrizaje", 64, 64, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
  SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, 0);

  srand(time(NULL));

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
            
            case SDLK_UP:
              game.input.up = true;
              break;
            case SDLK_DOWN:
              game.input.down = true;
              break;
            case SDLK_RIGHT:
              game.input.right = true;
              break;
            case SDLK_LEFT:
              game.input.left = true;
              break;
          }
          break;
        
        case SDL_KEYUP:
          switch (event.key.keysym.sym) {
            case SDLK_UP:
              game.input.up = false;
              break;
            case SDLK_DOWN:
              game.input.down = false;
              break;
            case SDLK_RIGHT:
              game.input.right = false;
              break;
            case SDLK_LEFT:
              game.input.left = false;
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
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    game.render();

    SDL_RenderPresent(renderer);
  }

  // end
  SDL_Quit();

  return 0;
}
