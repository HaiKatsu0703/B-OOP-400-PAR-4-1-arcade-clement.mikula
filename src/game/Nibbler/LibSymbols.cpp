/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Nibbler lib symbols
*/


#include "Arcade.hpp"
#include "../../Module/IGameModule.hpp"
#include "Nibbler.hpp"

extern "C" acd::IGameModule *newGameModule()
{
    return new acd::Nibbler;
}
