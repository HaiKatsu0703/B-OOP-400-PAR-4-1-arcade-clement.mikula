/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** ITime
*/

#pragma once

namespace acd
{
    /**
     * @class acd::Time
     *
     * @brief Time class is used to get the system time value
     *
     * @ingroup system
     */
    class Time
    {
        public:
            /**
             * @brief Return the time as a number of seconds
             *
             * @return Time in seconds in a signed integer
             */
            int asSeconds() const;

            /**
             * @brief Return the time as a number of milliseconds
             *
             * @return Time in milliseconds in a signed integer
             */
            int asMilliseconds() const;

            void setTime(int amount);

        private:
            int _milliseconds;
    }; // class ITimes
} // namespace acd
