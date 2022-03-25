/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#pragma once

#include <string>
#include "Arcade.hpp"
#include "IGraphicsModule.hpp"

class acd::SDL2::SDL2Module : public acd::IGraphicsModule {
public:
    void init();
    void stop();
};