/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include <cstring>
#include <variant>

#include "Arcade.hpp"
#include "CommandLineError.hpp"
#include "GraphicsError.hpp"
#include "DynamicError.hpp"
#include "dynamic_load/DynamicLoader.hpp"
#include "GameError.hpp"
#include "SystemError.hpp"
#include "IGameModule.hpp"
#include "IGraphicsModule.hpp"
#include "game_loop.hpp"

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

void initArcade(const std::string &graphicLib, const std::string &gameLib) {

        acd::DynamicLoader dl(graphicLib);
        acd::DynamicLoader gl(gameLib);
        acd::IGraphicsModule *(*initModule)();
        acd::IGameModule *(*initGame)();

        srand(time(nullptr));

        initModule = dl.load_sym<acd::IGraphicsModule *(*)()>(
                "newGraphicsModule");
        acd::IGraphicsModule *graphics = initModule();

        initGame = gl.load_sym<acd::IGameModule *(*)()>("newGameModule");
        std::variant<acd::IGameModule*, std::exception> gameval = initGame();
        if (std::holds_alternative<std::exception>(gameval)) {
            std::exception error = std::get<std::exception>(gameval);
            throw error;
        }
        acd::IGameModule *game = std::get<acd::IGameModule*>(gameval);
        //acd::IGameModule *game = initGame();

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
    int retval = SUCCESS;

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
    } catch (const std::exception &err) {
        //std::cerr << err.what() << std::endl;
        retval = ERROR;
    }
    return retval;
}
