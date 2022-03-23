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
     * @class acd::IEvent
     *
     * @brief Get different system events
     *
     * @ingroup Window
     */
    class IEvent
    {
        public:
            enum Type
            {
                UNDEFINED = -1,
                CLOSED = 0,
                KEY_PRESSED,
                KEY_RELEASED,
                MOUSE_BUTTON_PRESSED,
                MOUSE_BUTTON_RELEASED,
                MOUSE_MOVED
            };
    }; // class Event
} // namespace acd
