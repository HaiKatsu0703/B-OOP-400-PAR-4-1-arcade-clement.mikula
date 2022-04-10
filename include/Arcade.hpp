/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Namespace Arcade definition
*/

#pragma once

#define ERROR   84
#define SUCCESS 0
#define FONT_PATH "assets/ArcadeClassic.ttf"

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
    class GameError;
    class SystemError;

    class DynamicLoader;
    class DynamicError;

    class IGraphicsModule;
    class IWindow;
    class IShape;

    template <typename T>
    class IRect;

    class IGameModule;

    namespace SFML_{
        class SFMLWindow;
        class Window;
        class Game;
        class Player;
    }

    namespace SDL_2 {
        class SDL2Module;
        class Window;
    }

    namespace NCurses {
        class Window;
        class Module;
    }

    class Nibbler;
    class Pacman;
    class Player;


    /**
     * @brief This enum serves as a symbol to help the Core program to know
     * if it's dealing with a Game Library or a Graphic Library.
     */
    enum LibType {
        GRAPHIC_LIB,
        GAME_LIB
    };

    /**
         * @brief All the possibles libraries for the arcade project
         */
    enum GraphicsLib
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
    enum GameLib
    {
        NIBBLER = 0,
        PACMAN,
        QIX,
        CENTIPEDE,
        SOLARFOX
    };

} //namespace acd