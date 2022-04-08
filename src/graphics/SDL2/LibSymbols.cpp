/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include "SDL2Module.hpp"
#include "GraphicsError.hpp"

extern "C" acd::IGraphicsModule *newGraphicsModule() {
    return new SDL2Mod;
}

