/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include <iostream>
#include "Arcade.hpp"
#include "DynamicLoader.hpp"
#include "Window.hpp"

int main(int ac, char **av)
{
    Window win;

    if (ac == 1) {
        win.setWindow();
        win.windowsIsOpen();
    }
    return 0;
}
