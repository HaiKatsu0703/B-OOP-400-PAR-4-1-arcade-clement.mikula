/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** nibbler lib symbols
*/


#include "Arcade.hpp"
#include "IGameModule.hpp"
#include "Nibbler.hpp"

extern "C" acd::IGameModule *newGameModule()
{
    return new acd::Nibbler;
}
