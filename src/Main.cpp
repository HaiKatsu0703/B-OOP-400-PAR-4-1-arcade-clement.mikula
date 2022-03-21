/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include "CommandLineError.hpp"
#include "DynamicLoader.hpp"
#include "Window.hpp"
void errorHandling(int ac)
{
    if (ac != 2) {
        throw arc::CommandLineError("Wrong number of arguments");
    }

}

int main(int ac, char **av)
{
    try {
        errorHandling(ac);
    } catch (const arc::CommandLineError &error) {
        std::cerr << error.what() << std::endl;
        return(84);
    }

    arc::Window win;
    arc::DynamicLoader dl(av[1], RTLD_LAZY | RTLD_LOCAL);

    win.setWindow();
    win.windowsIsOpen();
    return 0;
}
