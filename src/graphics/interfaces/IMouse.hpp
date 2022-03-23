/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Mouse
*/

#pragma once

#include "Vector2.hpp"

namespace acd
{
    /**
     * @class acd::IMouse
     *
     * @brief Real time state of the mouse
     *
     * @ingroup Window
     */
    class IMouse
    {
        public:
            /**
             * @brief Mouse buttons
             */
            enum Button
            {
                LEFT,
                RIGHT,
                MIDDLE
            };

            /**
             * @brief Mouse wheels
             */
            enum Wheel
            {
                VERTICAL_WHEEL,
                HORIZONTAL_WHEEL
            };

            /**
             * @brief Check what mouse button has been pressed
             *
             * @param button
             * @return true
             * @return false
             */
            virtual inline bool isButtonPressed(Button button) = 0;

            /**
             * @brief Get the position of the mouse
             *
             * @return Vector2i, the mouse position
             */
            virtual Vector2i getPosition(void) const = 0;

            /**
             * @brief Set the position of the mouse
             *
             * @param position
             */
            virtual void setPosition(const Vector2i& position) = 0;
    }; // class Mouse
} // namespace acd