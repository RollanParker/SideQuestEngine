#include "Engine.h"

int main(int argc, char* argv[])
{
	Engine engine;

	if (!engine.Init())
		return -1;

	engine.Run();

	return 0;
}

/** // MOVED TO /src/Engine.cpp
{
	if (SDL_Init(SDL_INIT_VIDEO) < 0)
	{
		std::cout << "SDL could not be initialized. SDL_Error: "
				  << SDL_GetError() << std::endl;
		return -1;
	}

	SDL_Window* window = SDL_CreateWindow(
		"SideQuest Engine - Week 1",
		SDL_WINDOWPOS_CENTERED,
		SDL_WINDOWPOS_CENTERED,
		800,
		600,
		SDL_WINDOW_SHOWN
	);

	if (!window)
	{
		std::cout << "Window could not be created. SDL_Error: "
				 << SDL_GetError() << std::endl;
		return -1;
	}

	bool running = true;
	SDL_Event event;

	while (running) 
	{
		while (SDL_PollEvent(&event))
		{
			if (event.type == SDL_QUIT)
			{
				running = false;
			}
		}
	}

	SDL_DestroyWindow(window);
	SDL_Quit();

	return 0;
}
**/