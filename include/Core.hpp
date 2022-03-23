/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** core made by Louis
*/

#pragma once

#include <iostream>

namespace acd
{
    /**
     * @class acd::Core
     *
     * @brief Manipulate shared libraries and game launching
     *
     * @ingroup CoreLib
     */
    class Core
    {
        public:
            /**
             * @brief All the possibles libraries for the arcade project
             */
            enum Lib
            {
                UNDEFINED = -1,
                NCURSES = 0,
                SDL2,
                NDK_PLUS_PLUS,
                AA_LIB,
                LIBCACA,
                ALLEGRO5,
                XLIB,
                GTK_PLUS,
                SFML,
                IRRLICHT,
                OPENGL,
                VULKAN,
                QT5
            };

            /**
             * @brief Games given by the arcade project
             */
            enum Game
            {
                UNDEFINED = -1,
                NIBBLER = 0,
                PACMAN,
                QIX,
                CENTIPEDE,
                SOLARFOX
            };

            Lib lib;
            Game game;

            /**
             * @brief Switch the graphical library, load all the symbols and change the enum Lib lib
             *
             * @param lib_name
             * @return void
             */
            void switchLib(std::string &lib_name);
    }; // class Core
} // namespace acd
