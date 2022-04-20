/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Rect
*/

#pragma once

#include "Vector2.hpp"

namespace acd
{
    /**
     * @class acd::Rect
     *
     * @brief Utility class for manipulating 2 dimensional axis rectangles
     *
     * @tparam T
     *
     * @ingroup Graphic
     */
    template <typename T>
    class Rect
    {
        public:
            /**
              * @brief Default constructor, creates a Rect(rectSrc.height, rectSrc.width, rectSrc.position)
              *
              * @tparam T
              * @param vectSrc
              */
            Rect(const Rect<T> &rectSrc) : height(rectSrc.height), width(rectSrc.width), position(rectSrc.position) {}

            /**
             * @brief Default constructor, creates a Rect(height, width, vectSrc)
             *
             * @param height
             * @param width
             * @param position
             */
            Rect(T height=0, T width=0, const Vector2<T> &position=Vector2<T>(0, 0)) : height(height), width(width), position(position) {}

            T height;
            T width;

            Vector2<T> position;
    }; // class Rect

    typedef Rect<int>   IntRect;
    typedef Rect<float> FloatRect;
} // namespace acd