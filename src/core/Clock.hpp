/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** Clock
*/

#pragma once

#include <chrono>
#include "Time.hpp"

namespace acd
{
    /**
     * @class acd::Clock
     *
     * @brief Clock is used to measure elapsed time
     *
     * @ingroup system
     */
    class Clock
    {
        public:

            Clock();
            ~Clock();

            /**
             * @brief Get the elapsed time
             * This function return the elapsed time since the last call to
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
            void restart();

        private:
            Time _savedTime;
            std::chrono::time_point<std::chrono::steady_clock> _start;
    };
}