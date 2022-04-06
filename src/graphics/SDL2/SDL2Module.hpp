/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#pragma once

#include <string>
#include <map>
#include <vector>

#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL_render.h>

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

    SDL_Color convertColor(const Color &color);

    void freeSurfaces(std::vector<SDL_Surface *> surfaces);
    void freeTextures(std::vector<SDL_Texture *> textures);
    void freeFonts(std::vector<TTF_Font *> fonts);

    LibType getLibType() const
        {return _libType;};
    GraphicsLib getLibName() const
        {return _libName;};

private:
    LibType _libType = GRAPHIC_LIB;
    GraphicsLib _libName = SDL2;

    SDL_Window *_window = nullptr;
    bool _isWindowOpen;

    SDL_Renderer *_renderer = nullptr;

    SDL_Event _event;
    std::map<EventType, SDL_KeyboardEvent> _eventMap {

    };

    std::vector<SDL_Texture *> _allTextures;

};

