/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** core
*/

#pragma once

#include <iostream>
#include "Arcade.hpp"
#include "IGraphicsModule.hpp"
#include "IGameModule.hpp"

/**
 * @class Class acd::Core
 *
 * @brief Manipulate shared libraries and game launching
 *
 * @ingroup CoreLib
 */
class acd::Core
{
    public:
        Core();
        /**
         * @brief Switch the graphical library, load all the symbols and change the enum Lib lib
         *
         * @param lib_name
         * @return void
         */
        void switchLib(std::string &lib_name);
        void switchLib(acd::GraphicsLib &lib_name);
        void switchLib(acd::GameLib &game_name);

        //enum pour les inputs keyboards (récupérés par une lib graphiques puis
        // transmis au Core et au GameModule)

private:
    IGraphicsModule *_graphics;
    IGameModule *_game;
}; // class Core