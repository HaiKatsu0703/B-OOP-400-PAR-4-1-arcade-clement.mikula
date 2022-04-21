/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** ArcadeCore
*/

#pragma once

#include <string>

// system directory
#include "Rect.hpp"
#include "Vector2.hpp"
#include "Color.hpp"

#define WINDOW_WIDTH 1000
#define WINDOW_HEIGHT 1000
#define WINDOW_TITLE "Arcade"

namespace acd
{
    /**
     * @brief All types of events.
     */
    enum EventType
    {
        NONE,
        CLOSE_WINDOW,
        MOVE_FORWARD,
        MOVE_BACKWARD,
        MOVE_LEFT,
        MOVE_RIGHT,
        ACTION,     // ex: shoot, accelerate...
        CONFIRM,    // ex: confirm selection of a menu option
        PAUSE,      // ex: display menu and pause the game
        RESTART,
        PREV_GAME,
        NEXT_GAME,
        PREV_GRAPHICS,
        NEXT_GRAPHICS
    };

    /**
     * @brief all types of shapes
     */
    enum ShapeType
    {
        CIRCLE,
        RECTANGLE
    };

    /**
     * @brief Shape structure
     *
     * This structure is used by the game.
     * The IntRect defines the section to use from an image source file.
     * The image path must be defined in the variable source_image.
     * If it is an empty string, a basic shape will be created with the fill
     * color and the outline color given below.
     */
    struct Shape {
        acd::Vector2i   position;
        acd::Vector2i   size;
        acd::IntRect    rect;
        std::string     source_image;
        acd::Color      fill_color;
        acd::Color      outline_color;
        ShapeType       type;
    };

    /**
     * @brief Text structure
     */
    struct Text {
        acd::Vector2i   position;
        std::string     string;
        acd::Color      color;
        unsigned int    character_size;
    };
} // namespace acd

