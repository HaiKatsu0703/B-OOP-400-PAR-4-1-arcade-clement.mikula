/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Rect
*/

#pragma once

#include "Vector2.hpp"
#include "IShape.hpp"

/**
 * @class acd::IRect
 *
 * @brief Utility class for manipulating 2 dimensional axis rectangles
 *
 * @tparam T
 *
 * @ingroup Graphic
 */
template<typename T>
class acd::IRect : public acd::IShape {
public:
    /**
     * @brief Default constructor, creates a Rect(height, width, vectSrc)
     *
     * @param height
     * @param width
     * @param position
     */
    virtual Rect(T height = 0, T width = 0,
                 Vector2<T> &position = Vector2 < T > (0, 0)) = default;

private:
    T height;
    T width;
    Vector2 <T> position;
}; // class Rect

typedef acd::IRect<int> IntRect;
typedef acd::IRect<float> FloatRect;