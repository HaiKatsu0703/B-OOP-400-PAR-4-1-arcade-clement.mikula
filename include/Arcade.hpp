/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Namespace Arcade definition
*/

#pragma once

#define ERROR   84
#define SUCCESS 0

/**
 * @mainpage Arcade
 *
 * @brief Arcade is a gaming platform: a program that lets the user choose
 * a game to play and keeps a register of player scores.
 *
*/
namespace acd {

    class CommandLineError;
    class GraphicsError;

    class DynamicLoader;
    class DynamicError;

    class Bot;
    class Game;

    class IGraphicsModule;
    class IWindow;

    namespace SFML{
        class Window;
    }
    namespace SDL2 {
        class SDL2Module;
        class Window;
    }
    namespace NCurses {
        class Window;
    }


    /**
     * @enum This enum serves as a symbol to help the Core program to know
     * if it's dealing with a Game Library or a Graphic Library.
     */
    enum LibType {
        GRAPHIC_LIB,
        GAME_LIB
    };

} //namespace acd