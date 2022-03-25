/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2
*/

#include <SDL2/SDL.h>
#include "Arcade.hpp"
#include "IWindow.hpp"
#include "Window.hpp"

/**
 * @brief SDL2 Window factory.
 *
 * @param resolution
 * @param title
 */
extern "C" acd::IWindow* create(acd::Vector2i resolution, const std::string &title) {
    return new acd::SDL2::Window;
}

/**
 * @brief Free memory allocated for a SDL2 Window.
 *
 * @param window created with the @function create.
 */
extern "C" void destroy(acd::IWindow* window) {
    delete window;
}