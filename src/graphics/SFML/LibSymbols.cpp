/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include "SFMLWindow.hpp"
#include "GraphicsError.hpp"

extern "C" acd::IGraphicsModule *newGraphicsModule() {
    return new SFMLWindow;
}

