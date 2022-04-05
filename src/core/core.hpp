/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** ArcadeCore
*/

#pragma once

#include <string>

// System directory
#include "../../System/Rect.hpp"
#include "../../System/Vector2.hpp"
#include "../../System/Color.hpp"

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
     * This structure is used by the game
     */
    typedef struct {
        acd::Vector2i   position;
        acd::Vector2i   size;
        acd::IntRect    rect;
        acd::Color      fill_color;
        acd::Color      outline_color;
        ShapeType       type;
    } Shape;

    /**
     * @brief Text structure
     */
    typedef struct {
        acd::Vector2i   position;
        std::string     string;
        acd::Color      color;
        unsigned int    character_size;
    } Text;
} // namespace acd


// Module Directory
#include "../Module/IGameModule.hpp"
#include "../Module/IGraphicsModule.hpp"
