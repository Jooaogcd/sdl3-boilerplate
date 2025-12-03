#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#define WINDOW_TITLE "SDL3 Window"
#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

int main(int argc, char * argv[])
{
    SDL_Window *window;
    bool done = false;

    SDL_Init(SDL_INIT_VIDEO);

    window = SDL_CreateWindow(
        WINDOW_TITLE,               
        WINDOW_WIDTH,               
        WINDOW_HEIGHT,                
        SDL_WINDOW_OPENGL
    );

    if (window == NULL) {
        SDL_LogError(SDL_LOG_CATEGORY_ERROR,
                     "Could not create window: %s\n",
                     SDL_GetError());
        return 1;
    }

    // main loop
    while (!done) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) {
                done = true;
            }
        }




    }

    
    SDL_DestroyWindow(window);

    SDL_Quit();
    return 0;
}