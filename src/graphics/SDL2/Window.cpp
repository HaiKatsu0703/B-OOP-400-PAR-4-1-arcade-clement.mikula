/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2
*/

#include <SDL2/SDL_video.h>
#include "../interfaces/IWindow.hpp"
#include "Window.hpp"

using SDL2Mod = acd::SDL_2::SDL2Module;
using SDL2Win = acd::SDL_2::Window;

SDL2Win::Window(acd::Vector2i resolution, const std::string &title)
{
    Uint32 flags = SDL_WINDOW_RESIZABLE |
                   SDL_WINDOW_FULLSCREEN |
                   SDL_WINDOW_OPENGL |
                   SDL_WINDOW_MOUSE_FOCUS;

    _window = SDL_CreateWindow(title.c_str(),
                               SDL_WINDOWPOS_CENTERED,
                               SDL_WINDOWPOS_CENTERED,
                               resolution.x, resolution.y,
                               flags);
    _resolution = resolution;
}

SDL2Win::~Window()
{
    SDL_DestroyWindow(_window);
}

acd::Vector2i SDL2Win::getResolution() const
{
    return _resolution;
}

/**
 * @brief SDL2 Window factory.
 *
 * @param resolution
 * @param title
 */
extern "C" acd::IWindow* create_window(acd::Vector2i resolution, const std::string &title) {
    return new acd::SDL_2::Window(resolution, title);
}

/**
 * @brief Free memory allocated for a SDL2 Window.
 *
 * @param window created with the @function create.
 */
extern "C" void destroy_window(acd::IWindow* window) {
    delete window;
}