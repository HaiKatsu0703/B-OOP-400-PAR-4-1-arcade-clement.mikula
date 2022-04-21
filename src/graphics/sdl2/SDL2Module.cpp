/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include <iostream>
#include "SDL2Module.hpp"

SDL2Mod::SDL2Module()
{
    if (SDL_Init(SDL_INIT_EVERYTHING) < 0)
        throw GraphicsError(SDL_GetError());

    if (TTF_Init() < 0)
        throw GraphicsError(SDL_GetError());
}

SDL2Mod::SDL2Module::~SDL2Module()
{
    SDL_DestroyWindow(_window);
    SDL_DestroyRenderer(_renderer);
    SDL_Quit();

    freeTextures(_allTextures);
    TTF_Quit();
}

void SDL2Mod::closeWindow()
{
    _isWindowOpen = false;
}

void SDL2Mod::initWindow()
{
    Uint32 flags = SDL_WINDOW_RESIZABLE
                   | SDL_WINDOW_OPENGL
                   | SDL_WINDOW_MOUSE_FOCUS;

    _window = SDL_CreateWindow(WINDOW_TITLE,
                               SDL_WINDOWPOS_CENTERED,
                               SDL_WINDOWPOS_CENTERED,
                               WINDOW_WIDTH, WINDOW_HEIGHT,
                               flags);
    if (_window == nullptr) {
        std::string error = SDL_GetError();
        throw GraphicsError(error);
    }

    SDL_SetWindowTitle(_window, WINDOW_TITLE);

    initRenderer();
    SDL_SetRenderDrawBlendMode(_renderer, SDL_BLENDMODE_BLEND);
}

void SDL2Mod::initRenderer()
{
    Uint32 flags = SDL_RENDERER_PRESENTVSYNC
            | SDL_RENDERER_TARGETTEXTURE;
    _renderer = SDL_CreateRenderer(_window, -1, flags);

    if (_renderer == nullptr) {
        throw GraphicsError(SDL_GetError());
    }
}


SDL_Color SDL2Mod::convertColor(const acd::Color &color)
{
    return {color.r, color.g, color.b, color.a};
}

void SDL2Mod::displayWindow()
{
    SDL_RenderPresent(_renderer);
}

void SDL2Mod::clearWindow()
{
    SDL_SetRenderDrawColor(_renderer, 0, 0, 0, 255);
    SDL_RenderClear(_renderer);
}

void SDL2Mod::setOpenWindow(bool open)
{
    _isWindowOpen = open;
}

bool SDL2Mod::isOpenWindow()
{
    return _isWindowOpen;
}

bool SDL2Mod::pollEventWindow(EventType &event)
{
    SDL_Event _event;
    while (SDL_PollEvent(&_event)) {
        switch (_event.type) {
            case SDL_QUIT:
                _isWindowOpen = false;
                event = acd::EventType::CLOSE_WINDOW;
                break;

            case SDL_KEYDOWN:
                if (_keyStates.contains(_event.key.keysym.sym)) {
                    _keyStates[_event.key.keysym.sym] = true;
                }
                break;

            case SDL_KEYUP:
                if (_keyStates.contains(_event.key.keysym.sym)) {
                    _keyStates[_event.key.keysym.sym] = false;
                    event = _eventMap[_event.key.keysym.sym];
                }
                break;
            default:
                event = acd::EventType::NONE;
                break;
        }
    }
    return true;
}

void SDL2Mod::freeSurfaces(std::vector<SDL_Surface *> surfaces)
{
    for (std::vector<SDL_Surface *>::iterator i = surfaces.begin();
    i != surfaces.end(); i++) {
        SDL_FreeSurface(*i);
    }
}

void SDL2Mod::freeTextures(std::vector<SDL_Texture *> textures) {
    for (std::vector<SDL_Texture *>::iterator i = textures.begin();
         i != textures.end(); i++) {
        SDL_DestroyTexture(*i);
    }
}