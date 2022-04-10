/*
** EPITECH PROJECT, 2022
** ARCADE
** File description:
** NCursesModule
*/

#pragma once

#include "ncurses.h"
#include "/home/clement/EPITECH/EPITECH_2022/ARCADE/Module/IGraphicsModule.hpp"
#include "/home/clement/EPITECH/EPITECH_2022/ARCADE/include/Arcade.hpp"

using NCursesMod = acd::NCurses::Module;

class acd::NCurses::Module : public acd::IGraphicsModule
{
public:
    Module();
    ~Module();
    // private:
    // ;
};