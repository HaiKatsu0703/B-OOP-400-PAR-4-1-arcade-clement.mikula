/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include "Arcade.hpp"
#include "CommandLineError.hpp"
#include "DynamicLoader.hpp"
#include "Window.hpp"

void errorHandling(int ac)
{
    if (ac != 2) {
        throw acd::CommandLineError("Wrong number of arguments");
    }
}

int main(int ac, char **av)
{
    try {
        errorHandling(ac);
    } catch (const acd::CommandLineError &error) {
        std::cerr << error.what() << std::endl;
        return ERROR;
    }

    acd::Window win;
    try {
        acd::DynamicLoader dl(av[1], RTLD_LAZY | RTLD_LOCAL);
    } catch (const acd::DynamicError &e) {
        std::cerr << e.what() << std::endl;
        return ERROR;
    }
    win.setWindow();
    win.windowsIsOpen();
    return 0;
}
