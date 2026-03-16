#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdbool.h>


int main(){
    if(SDL_Init(SDL_INIT_VIDEO) < 0){
        printf("Error : SDL init fail %s", SDL_GetError());
        return 1;
    }
    int width = 1280;
    int height = 720;
    SDL_Window* w = SDL_CreateWindow("Wireframe", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, height, SDL_WINDOW_SHOWN);
    SDL_Renderer* r = SDL_CreateRenderer(w, -1, SDL_RENDERER_ACCELERATED);
    bool quit = false;
    SDL_Event e;

    while(!quit){
        while(SDL_PollEvent(&e) != 0){
            if(e.type == SDL_QUIT) quit = true;
        }
        SDL_SetRenderDrawColor(r, 0, 0, 0, 255);
        SDL_RenderClear(r);


        SDL_SetRenderDrawColor(r, 255, 255, 255, 255);
        SDL_RenderDrawLine(r, 400, 300, 450, 350);
        SDL_Rect rect = {400, 400, 400, 400};
        SDL_RenderDrawRect(r, &rect);


        SDL_RenderPresent(r);
        SDL_Delay(16);
    }
    return 0;
}