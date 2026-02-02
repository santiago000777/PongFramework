#include "common.h"
#include "VSDL.h"

/* 
	1. "Solution Platforms" -> x64
	2. Store file "SDL2" and "SDL2_image", whrere is stored file "repos"
*/
int main(int argc, char* args[]) {
	
	SDL_Init(SDL_INIT_EVERYTHING);
	SDL_Window* window = SDL_CreateWindow("TITLE", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 600, 400, SDL_WINDOW_SHOWN);

	VSDL::Renderer::Get().Init(window, { 0, 0, 600, 400 });

	SDL_SetRenderDrawColor(VSDL::Renderer::Get().Raw(), 0, 0, 255, 255);

	
	if (TTF_Init() == -1) {
		std::cout << "Error: " << __LINE__ << std::endl;
	}

	TTF_Font* Sans = TTF_OpenFont("Fonts/PressStart2P-Regular.ttf", 16);
	if (Sans == NULL) {
		std::cout << "Error: " << __LINE__  << " | " << TTF_GetError() << std::endl;
	}

	VSDL::Text text;
	text.Init("Score: 0", Sans, { 100, 100, 128, 32 }, { 255, 255, 255, 255 });
	text.Render();

	SDL_RenderPresent(VSDL::Renderer::Get().Raw());


	SDL_Delay(3000);

	return 0;
}
