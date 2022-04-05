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

// Module Directory
#include "../../Module/IGameModule.hpp"
#include "../../Module/IGraphicsModule.hpp"

namespace acd
{
    /**
     * @brief All types of events.
     */
    enum EventType
    {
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
     * @brief Shape structure
     *
     * This structure is used by the game
     */
    typedef struct {
        acd::Vector2i   position;
        acd::Vector2i   size;
        acd::IntRect    rect;
        acd::Color      fillColor;
        acd::Color      outlineColor;
    } Shape;

    /**
     * @brief Text structure
     */
    typedef struct {
        acd::Vector2i   position;
        std::string&    string;
        acd::Color      color;
    } Text;
} // namespace acd
