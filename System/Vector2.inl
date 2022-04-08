/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-pierre.tran
** File description:
** Vector2
*/

#pragma once

#include <stdexcept>
#include <iostream>
#include "Arcade.hpp"
#include "Vector2.hpp"
#include "../error_handling/SystemError.hpp"

template <typename T>
inline acd::Vector2<T> operator +(const acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    return {left.x + right.x, left.y + right.y};
}

template <typename T>
inline acd::Vector2<T> operator -(const acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    return {left.x - right.x, left.y - right.y};
}

template <typename T>
inline acd::Vector2<T> operator +=(acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    left.x += right.x;
    left.y += right.y;
    return left;
}

template <typename T>
inline acd::Vector2<T> operator -=(acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    left.x -= right.x;
    left.y -= right.y;
    return left;
}

template <typename T>
inline acd::Vector2<T> operator *(const acd::Vector2<T> &left, T right)
{
    return {left.x * right, left.y * right};
}

template <typename T>
inline acd::Vector2<T> operator *(T left, const acd::Vector2<T> &right)
{
    return {right.x * left, right.y * left};
}

template <typename T>
inline acd::Vector2<T> operator /(const acd::Vector2<T> &left, T right)
{
    if (right == 0)
        throw acd::SystemError("Dividing by zero");
    return {left.x / right, left.y / right};
}

template <typename T>
inline bool operator ==(const acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    return ((left.x == right.x) && (left.y == right.y));
}

template <typename T>
inline bool operator !=(const acd::Vector2<T> &left, const acd::Vector2<T> &right)
{
    return !(left == right);
}

template <typename T>
inline void operator ++(acd::Vector2<T>& left)
{
    left.x += 1;
    left.y += 1;
}

template <typename T>
inline void operator --(acd::Vector2<T>& left)
{
    left.x -= 1;
    left.y -= 1;
}