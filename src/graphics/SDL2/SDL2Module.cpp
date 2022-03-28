/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include <SDL2/SDL.h>
#include "SDL2Module.hpp"
#include "GraphicsError.hpp"

void acd::SDL_2::SDL2Module::init()
{
    if (SDL_Init(SDL_INIT_EVERYTHING) < 0) {
        throw GraphicsError(SDL_GetError());
    }
}

void acd::SDL_2::SDL2Module::stop()
{
    SDL_Quit();
}

extern "C" void init_module() {
}

extern "C" void stop_module() {
}