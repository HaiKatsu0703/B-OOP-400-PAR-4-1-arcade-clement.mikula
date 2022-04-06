/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#pragma once

#include <string>
#include <SDL2/SDL.h>
#include <map>
#include "Arcade.hpp"
#include "../Module/IGraphicsModule.hpp"

using SDL2Mod = acd::SDL_2::SDL2Module;

class acd::SDL_2::SDL2Module : public acd::IGraphicsModule {
public:
    SDL2Module();
    ~SDL2Module();


    void initWindow() override;
    void displayWindow() override;
    void clearWindow() override;
    void setOpenWindow(bool open) override;
    bool isOpenWindow() override;
    bool pollEventWindow(EventType const &event) override;
    void drawShape(const Shape &shape) override;
    void drawText(const Text &text) override;

    void initRenderer();

    Vector2i getResolution() const;
    void setResolution(Vector2i new_resolution);
    void setFramerateLimit(unsigned int limit);
    unsigned int getFramerateLimit() const;
    void setTitle(const std::string &title);



    LibType getLibType() const;
    GraphicsLib getLibName() const;

private:
    LibType _type = GRAPHIC_LIB;
    GraphicsLib _name = SDL2;

    SDL_Window *_window = nullptr;
    SDL_Renderer *_renderer = nullptr;
    bool _isWindowOpen;
    unsigned int _framerateLimit;

    SDL_Event _event;
    std::map<EventType, SDL_KeyboardEvent> _eventMap {

    };
};

