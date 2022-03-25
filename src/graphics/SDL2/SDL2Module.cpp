/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include <SDL2/SDL.h>
#include "SDL2Module.hpp"
#include "GraphicsError.hpp"

void acd::SDL2::SDL2Module::init()
{
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        throw GraphicsError(SDL_GetError());
    }
}

void acd::SDL2::SDL2Module::stop()
{
    SDL_Quit();
}