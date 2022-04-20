/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Ncurses module
*/

#include "Ncurses.hpp"

extern "C" acd::IGraphicsModule *newGraphicsModule() {
        return new acd::NCurses;
}