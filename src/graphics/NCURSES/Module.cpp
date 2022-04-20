/*
** EPITECH PROJECT, 2022
** ARCADE
** File description:
** NCursesModule
*/

#include "Module.hpp"
#include <iostream>

NCursesMod::Module()
{
    std::cout << "Init NCurses module" << std::endl;
}

NCursesMod::~Module()
{
    std::cout << "Quit NCurses module" << std::endl;
}