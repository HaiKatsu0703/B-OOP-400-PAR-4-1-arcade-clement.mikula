/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include <iostream>
#include "SDL2Module.hpp"
#include "GraphicsError.hpp"
#include "../../src/core/core.hpp"

SDL2Mod::SDL2Module()
{
    if (SDL_Init(SDL_INIT_EVERYTHING) < 0) {
        std::string err = "Failed to load SDL2 Library: ";
        err.append(SDL_GetError());
        throw GraphicsError(err);
    }
    std::cout << "Init SDL2 Module" << std::endl;
}

SDL2Mod::SDL2Module::~SDL2Module()
{
    SDL_DestroyWindow(_window);
    SDL_DestroyRenderer(_renderer);
    SDL_Quit();
}

void SDL2Mod::initWindow()
{
    Uint32 flags = SDL_WINDOW_RESIZABLE |
                   SDL_WINDOW_OPENGL |
                   SDL_WINDOW_MOUSE_FOCUS;

    _window = SDL_CreateWindow(WINDOW_TITLE,
                               SDL_WINDOWPOS_CENTERED,
                               SDL_WINDOWPOS_CENTERED,
                               WINDOW_WIDTH, WINDOW_HEIGHT,
                               flags);
    if (_window == nullptr) {
        std::string err = "Failed to create SDL2 Window.";
        err.append(SDL_GetError());
        throw GraphicsError(err);
    }

    SDL_SetWindowTitle(_window, WINDOW_TITLE);
    std::cout << "SDL2Window correctly initialized" << std::endl;

    initRenderer();
}

void SDL2Mod::initRenderer()
{
    Uint32 flags = SDL_RENDERER_PRESENTVSYNC | SDL_RENDERER_TARGETTEXTURE;
    Uint32 more_flags = SDL_RENDERER_ACCELERATED | SDL_RENDERER_SOFTWARE;
    _renderer = SDL_CreateRenderer(_window, -1, flags);

    if (_renderer == nullptr) {
        std::string err = "Failed to create SDL2 renderer: ";
        err.append(SDL_GetError());
        throw GraphicsError(err);
    }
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

bool SDL2Mod::pollEventWindow(const EventType &event)
{
    while (SDL_PollEvent(&_event)) {
        switch (_event.type)
        case SDL_QUIT:
            _isWindowOpen = false;
            break;
        }
    return true;
}

void SDL2Mod::drawShape(const Shape &shape)
{
    if (_renderer == nullptr)
        throw std::logic_error("SDL2 Renderer not initialized.");

    if (shape.type == ShapeType::RECTANGLE) {

        SDL_Rect rectangle{shape.position.x, shape.position.y,
                           shape.size.x, shape.size.y};

        SDL_SetRenderDrawColor(_renderer, shape.fill_color.r,
                               shape.fill_color.g,shape.fill_color.b,
                               shape.fill_color.a);

        SDL_RenderFillRect(_renderer, &rectangle);
    }
    return;
}

void SDL2Mod::drawText(const Text &text)
{
    return;
}