/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Rect
*/

#pragma once

#include "Vector2.hpp"
#include "IShape.hpp"

namespace acd
{
    /**
     * @class acd::IRect
     *
     * @brief Utility class for manipulating 2 dimensional axis rectangles
     *
     * @tparam T
     *
     * @ingroup Graphic
     */
    template <typename T>
    class IRect : virtual public IShape
    {
        public:
            /**
             * @brief Default constructor, creates a Rect(height, wight, vectSrc)
             *
             * @param height
             * @param width
             * @param position
             */
            virtual Rect(T height=0, T width=0, Vector2<T> &position=Vector2<T>(0, 0)) = default;

            T height;
            T width;
            Vector2<T> position;
    }; // class Rect

    typedef IRect<int>   IntRect;
    typedef IRect<float> FloatRect;
} // namespace acd