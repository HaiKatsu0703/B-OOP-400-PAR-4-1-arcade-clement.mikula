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
#include <SDL2/SDL2_gfxPrimitives.h>
#include <SDL2/SDL_image.h>

#include "Arcade.hpp"
#include "IGraphicsModule.hpp"
#include "GraphicsError.hpp"

using SDL2Mod = acd::SDL_2::SDL2Module;

class acd::SDL_2::SDL2Module : public acd::IGraphicsModule {
public:
    SDL2Module();
    ~SDL2Module();


    void initWindow() override;
    void displayWindow() override;
    void clearWindow() override;
    void closeWindow() override;
    void setOpenWindow(bool open) override;
    bool isOpenWindow() override;
    bool pollEventWindow(EventType &event) override;
    void drawShape(Shape &shape) override;
    void rectFromFile(const Vector2i &position,
                      const IntRect &section, const std::string &path);
    void drawText(Text &text) override;

    void initRenderer();

    SDL_Color convertColor(const Color &color);

    void drawRectangle(const Shape &shape);
    void drawCircle(const Shape &shape);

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
    std::vector<SDL_Texture *> _allTextures;


    std::map<SDL_Keycode, EventType> _eventMap {
            {SDLK_q, CLOSE_WINDOW},
            {SDLK_UP, MOVE_FORWARD},
            {SDLK_DOWN, MOVE_BACKWARD},
            {SDLK_LEFT, MOVE_LEFT},
            {SDLK_RIGHT, MOVE_RIGHT},
            {SDLK_SPACE, ACTION},
            {SDLK_RETURN, CONFIRM},
            {SDLK_p, PAUSE},
            {SDLK_r, RESTART},
            {SDLK_f, PREV_GAME},
            {SDLK_g, NEXT_GAME},
            {SDLK_v, PREV_GRAPHICS},
            {SDLK_b, NEXT_GRAPHICS}
    };

    std::map<SDL_Keycode, bool> _keyStates {
            {SDLK_q, false},        // CLOSE_WINDOW
            {SDLK_UP, false},       // MOVE_FORWARD
            {SDLK_DOWN, false},     // MOVE_BACKWARD
            {SDLK_LEFT, false},     // MOVE_LEFT
            {SDLK_RIGHT, false},    // MOVE_RIGHT
            {SDLK_SPACE, false},    // ACTION
            {SDLK_RETURN, false},   // CONFIRM
            {SDLK_p, false},        // PAUSE
            {SDLK_r, false},        // RESTART
            {SDLK_f, false},        // PREV_GAME
            {SDLK_g, false},        // NEXT_GAME
            {SDLK_v, false},        // PREV_GRAPHICS
            {SDLK_b, false}         // NEXT_GRAPHICS
    };

};

