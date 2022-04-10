/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include <cstring>

#include "../include/Arcade.hpp"
#include "../error_handling/CommandLineError.hpp"
#include "../error_handling/GraphicsError.hpp"
#include "../error_handling/DynamicError.hpp"
#include "../dynamic_load/DynamicLoader.hpp"
#include "../error_handling/GameError.hpp"
#include "../error_handling/SystemError.hpp"
#include "../Module/IGameModule.hpp"
#include "../Module/IGraphicsModule.hpp"
#include "core/game_loop.hpp"

void errorHandling(int ac)
{
    if (ac != 2 && ac != 3) {
        throw acd::CommandLineError("Wrong number of arguments");
    }
}

void usage()
{
    std::cout << "To start playing, use the command `./arcade library_name.so`"
        << "at the root of the repository." << std::endl
        << "Available libraries :" << std::endl
        << "\tarcade_sdl2.so" << std::endl
        << "\tarcade_ncurses.so" << std::endl
        << "\tarcade_sfml.so" << std::endl
        << "For example : ./arcade arcade_sfml.so" << std::endl;

}

void initArcade(const std::string &graphicLib, const std::string &gameLib)
{
    acd::DynamicLoader dl(graphicLib, RTLD_LAZY | RTLD_LOCAL);
    acd::DynamicLoader gl(gameLib, RTLD_LAZY | RTLD_LOCAL);
    acd::IGraphicsModule *(*initModule)();
    acd::IGameModule *(*initGame)();

    srand(time(0));

    initModule = dl.load_sym<acd::IGraphicsModule *(*)()>("newGraphicsModule");
    acd::IGraphicsModule * graphics = initModule();

    initGame = gl.load_sym<acd::IGameModule *(*)()>("newGameModule");
    acd::IGameModule *game = initGame();

    if (graphics == nullptr || game == nullptr)
        throw acd::SystemError("Failed to initialize core modules.");

    graphics->initWindow();
    graphics->setOpenWindow(true);

    game->startGame();
    game_loop(graphics, game);
    delete graphics;
    delete game;
}

int main(int ac, char **av)
{
    try {
        errorHandling(ac);
    } catch (const acd::CommandLineError &error) {
        std::cerr << error.what() << std::endl;
        return ERROR;
    }

    if (ac == 2 && strcmp(av[1], "-h") == 0) {
        usage();
        return SUCCESS;
    }

    try {
        initArcade(av[1], av[2]);
    } catch (const acd::DynamicError &err){
        std::cerr << err.what() << std::endl;
        return ERROR;
    } catch (const acd::GameError &err){
        std::cerr << err.what() << std::endl;
        return ERROR;
    } catch (const acd::GraphicsError &err){
        std::cerr << err.what() << std::endl;
        return ERROR;
    } catch (const acd::SystemError &err){
        std::cerr << err.what() << std::endl;
        return ERROR;
    } catch (const std::exception &err) {
        std::cerr << err.what() << std::endl;
        return ERROR;
    }
    return SUCCESS;
}
