/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Color
*/

#pragma once

typedef unsigned char uint8;

namespace acd
{
    class Color
    {
        public:
            /**
             * @brief Construct a new Color object
             *
             * @param r red color [0-255]
             * @param g green color [0-255]
             * @param b blue color [0-255]
             * @param a transparency [0-255]
             */
            Color(uint8 r, uint8 g, uint8 b, uint8 a = 255) : r(r), g(g), b(b), a(a) {};

            /**
             * @brief Construct a new Color object
             *
             * @param color color object to clone
             */
            Color(const Color &color) : r(color.r), g(color.g), b(color.b), a(color.a) {};

            /**
             * @brief Destruct a Color object
             */
            ~Color() {};

            /**
             * @brief Get the Red object
             *
             * @return uint8 red color [0-255]
             */
            uint8 r;

            /**
             * @brief Get the Green object
             *
             * @return uint8 green color [0-255]
             */
            uint8 g;

            /**
             * @brief Get the Blue object
             *
             * @return uint8 blue color [0-255]
             */
            uint8 b;

            /**
             * @brief Get the Alpha object
             *
             * @return uint8 transparency [0-255]
             */
            uint8 a;

            //pre-defined colors
            static const Color BLACK;
            static const Color WHITE;
            static const Color RED;
            static const Color GREEN;
            static const Color BLUE;
            static const Color YELLOW;
            static const Color MAGENTA;
            static const Color CYAN;
            static const Color GRAY;
            static const Color DARK_GRAY;
            static const Color LIGHT_GRAY;
            static const Color DARK_BLUE;
            static const Color DARK_GREEN;
            static const Color DARK_RED;
            static const Color DARK_CYAN;
            static const Color DARK_MAGENTA;
            static const Color DARK_YELLOW;
            static const Color TRANSPARENT;
    };

    const Color Color::BLACK =          Color(0, 0, 0, 255);
    const Color Color::WHITE =          Color(255, 255, 255, 255);
    const Color Color::RED =            Color(255, 0, 0, 255);
    const Color Color::GREEN =          Color(0, 255, 0, 255);
    const Color Color::BLUE =           Color(0, 0, 255, 255);
    const Color Color::YELLOW =         Color(255,  255, 0, 255);
    const Color Color::MAGENTA =        Color(255, 0, 255, 255);
    const Color Color::CYAN =           Color(0, 255, 255, 255);
    const Color Color::GRAY =           Color(128, 128, 128, 255);
    const Color Color::DARK_GRAY =      Color(64, 64, 64, 255);
    const Color Color::LIGHT_GRAY =     Color(192, 192, 192, 255);
    const Color Color::DARK_BLUE =      Color(0, 0, 128, 255);
    const Color Color::DARK_GREEN =     Color(0, 128, 0, 255);
    const Color Color::DARK_RED =       Color(128, 0, 0, 255);
    const Color Color::DARK_YELLOW =    Color(128, 128, 0, 255);
    const Color Color::TRANSPARENT =    Color(0, 0, 0, 0);
}
