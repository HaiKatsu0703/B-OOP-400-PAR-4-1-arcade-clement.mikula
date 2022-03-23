/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Window
*/

#pragma once

#include <iostream>

#include "Vector2.hpp"

namespace acd
{
    /**
     * @class acd::IWindow
     *
     * @brief Used to create and manipulate a window
     *
     * @ingroup Window
     */
    class IWindow
    {
        public:
            virtual ~IWindow(void) = default;

            /**
             * @brief Get the Resolution of the derived object class from the IWindow interface
             *
             * @return Vector2i
             */
            virtual Vector2i getResolution(void) const = 0;

            /**
             * @brief Set the resolution to the derived object class from the IWindow interface
             *
             * @param new_resolution
             */
            virtual void setResolution(Vector2i new_resolution) = 0;

            /**
             * @brief Set the Framerate limit to the derived object class from the IWindow interface
             *
             * @param limit
             */
            virtual void setFramerateLimit(unsigned int limit) = 0;

            /**
             * @brief Set the title to the window
             *
             * @param title
             */
            virtual void setTitle(const std::string &title) = 0;

            /**
             * @brief Close window
             */
            virtual void close(void) = 0;

            /**
             * @brief Check if window is open
             *
             * @return true
             * @return false
             */
            virtual bool isOpen(void) const = 0;

            /**
             * @brief Create a window
             * initialize window object
             *
             * @param resolution
             * @param title
             */
            virtual void create(Vector2i resolution, const std::string &title) = 0;

        private:
            Vector2i _screenResolution;
    }; // class Window
} // namespace acd
