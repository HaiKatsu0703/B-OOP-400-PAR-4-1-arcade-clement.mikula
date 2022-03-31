/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include <SDL2/SDL.h>
#include "SDL2Module.hpp"
#include "GraphicsError.hpp"

acd::SDL_2::SDL2Module::SDL2Module()
{
    if (SDL_Init(SDL_INIT_EVERYTHING) < 0) {
        throw GraphicsError(SDL_GetError());
    }
}

acd::SDL_2::SDL2Module::~SDL2Module()
{
    SDL_Quit();
}

void acd::SDL_2::SDL2Module::display()
{

}

extern "C" acd::IGraphicsModule *init_module() {
    return new acd::SDL_2::SDL2Module;
}

extern "C" void stop_module(acd::SDL_2::SDL2Module *module) {
    delete module;
}