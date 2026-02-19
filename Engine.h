#pragma once
#include <SDL.h>

class Engine
{
public:
	Engine();
	~Engine();

	bool Init();
	void Run();
	void Shutdown();

private:
	SDL_Window* m_Window;
	bool m_Running;
};
