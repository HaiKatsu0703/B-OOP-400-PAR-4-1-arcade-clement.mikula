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
    auto end = std::chrono::steady_clock::now();
    std::chrono::duration<int> delta = end - _start;
    _savedTime.setTime(delta.count());
    return _savedTime;
}

void acd::Clock::restart()
{
    _start = std::chrono::steady_clock::now();
    _savedTime.setTime(0);
}
