/*
** EPITECH PROJECT, 2022
** CoreLib
** File description:
** ITime
*/

#include "Time.hpp"

acd::Time::Time() : _milliseconds(0) {}

int acd::Time::asSeconds() const {
    return _milliseconds * 1000;
}

int acd::Time::asMilliseconds() const {
    return _milliseconds;
}

void acd::Time::setTime(int amount)
{
    _milliseconds = time;
}