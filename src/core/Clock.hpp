/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** Clock
*/

#pragma once

#include "Time.hpp"

namespace acd
{
    /**
     * @class acd::Clock
     *
     * @brief Clock is used to measure elapsed time
     *
     * @ingroup System
     */
    class Clock
    {
        public:
        
            ~Clock();

            /**
             * @brief Get the elapsed time
             * This function return the elapsed time since the las call to
             * restart() (or the construction instance if restart() hasn't
             * bean called).
             *
             * @return Time
             */
            Time getElapsedTime() const;

            /**
             * @brief Set the _savedTime variable to 0
             *
             * @return Time
             */
            Time restart() const;

        private:
            Time _savedTime;
    };
}