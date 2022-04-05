/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include "Arcade.hpp"
#include "CommandLineError.hpp"
#include "DynamicLoader.hpp"
#include "IWindow.hpp"
#include "graphics/SFML/SFMLWindow.hpp"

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

    try {
        acd::DynamicLoader dl(av[1], RTLD_LAZY | RTLD_LOCAL);
        acd::IWindow *(*create)(acd::Vector2i res, const std::string &title);
    } catch (const acd::DynamicError &e) {
        std::cerr << e.what() << std::endl;
        return ERROR;
    }
    //acd::SFML_::SFMLWindow *test;

    //test->init();
    return 0;
}
