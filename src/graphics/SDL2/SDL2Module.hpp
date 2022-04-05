/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#pragma once

#include <string>
#include "Arcade.hpp"
#include "../../../module/IGraphicsModule.hpp"

class acd::SDL_2::SDL2Module : public acd::IGraphicsModule {
public:
    SDL2Module();
    ~SDL2Module();

    void init_window() override;
    void stop() override;
    void display() override;

    acd::Event::Type getEvent() const override;
    LibType getLibType() const override;
    GraphicsLib getLibName() const;

private:
    LibType _type = GRAPHIC_LIB;
    GraphicsLib _name = SDL2;
};

