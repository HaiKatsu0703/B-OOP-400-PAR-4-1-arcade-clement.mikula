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

    class DynamicLoader;
    class DynamicError;

    class Bot;
    class Game;

    class IDisplayModule;
    namespace SFML{
        class Window;
    }
    namespace SDL2 {}
    namespace NCurses {}
    class Window;

} //namespace acd