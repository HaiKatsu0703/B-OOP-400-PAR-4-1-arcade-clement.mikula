/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Event
*/

#pragma once

namespace acd
{
    /**
     * @class acd::Event
     *
     * @brief Get different System events
     *
     * @ingroup Window
     */
    class Event
    {
        public:
            enum Type
            {
                UP,
                DOWN,
                LEFT,
                RIGHT,
                PREV_GAME,
                NEXT_GAME,
                PREV_GRAPHICS,
                NEXT_GRAPHICS
            };
    }; // class Event
} // namespace acd
