#include "Engine.h"
#include <iostream>

Engine::Engine()
    : m_Window(nullptr), m_Running(false)
{
}

Engine::~Engine()
{
    Shutdown();
}

bool Engine::Init()
{
    if (SDL_Init(SDL_INIT_VIDEO) < 0)
    {
        std::cout << "SDL Init Failed: " << SDL_GetError() << std::endl;
        return false;
    }

    m_Window = SDL_CreateWindow(
        "SideQuest Engine - Week 1",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        800,
        600,
        SDL_WINDOW_SHOWN
    );

    if (!m_Window)
    {
        std::cout << "Window Creation Failed: " << SDL_GetError() << std::endl;
        return false;
    }

    m_Running = true;
    return true;
}

void Engine::Run()
{
    SDL_Event event;

    while (m_Running)
    {
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                m_Running = false;
            }
        }
    }
}

void Engine::Shutdown()
{
    if (m_Window)
    {
        SDL_DestroyWindow(m_Window);
        m_Window = nullptr;
    }

    SDL_Quit();
}