/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-pierre.tran
** File description:
** Vector2
*/

#pragma once

namespace acd
{
    /**
     * @class Template class interface acd::Vector2
     *
     * @brief Utility class for manipulating 2 dimensional vector
     *
     * The operators {+, -, +=, -=, ++, --, *, /} are available in
     * the Vector2.inl file.
     * This can help you easily manipulate different Vector2 classes.
     *
     * @param T
     *
     * @ingroup System
     */
    template <typename T>
    class Vector2
    {
        public:
            /**
              * @brief Default constructor. Creates a Vector2(vectSrc.x, vectSrc.y)
              *
              * @tparam T
              * @param vectSrc
              */
            Vector2(Vector2<T> const &vectSrc) : x(vectSrc.x), y(vectSrc.y) {}

            /**
              * @brief Default constructor, creates a Vector2(0, 0)
              *
              * @param x x coordinate
              * @param y y coordinate
              */
            Vector2(T x=0, T y=0) : x(0), y(0) {}

            T x;
            T y;
    }; // class Vector2

    typedef Vector2<int>    Vector2i;
    typedef Vector2<float>  Vector2f;
} // namespace acd

// #include "Vector2.inl"
