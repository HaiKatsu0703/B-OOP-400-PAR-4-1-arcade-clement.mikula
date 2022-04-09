/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2Module
*/

#include "SFMLWindow.hpp"
#include "Arcade.hpp"
#include "IGameModule.hpp"
#include "Pacman.hpp"

extern "C" acd::IGraphicsModule *newGraphicsModule() {
    return new SFMLWindow;
}

extern "C" acd::IGameModule *newGameModule() {
    return new acd::Pacman;
}