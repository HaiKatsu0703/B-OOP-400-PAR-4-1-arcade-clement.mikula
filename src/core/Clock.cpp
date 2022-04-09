/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** Clock
*/

#include "Clock.hpp"

acd::Clock::Clock() {}

acd::Clock::~Clock() {}

acd::Time acd::Clock::getElapsedTime() const {
    return _savedTime;
}

void acd::Clock::restart()
{
    _savedTime.setTime(0);
}
