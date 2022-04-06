/*
** EPITECH PROJECT, 2022
** ArcadeCore
** File description:
** Window
*/

#pragma once

#include <iostream>

#include "../../System/Vector2.hpp"
#include "core.hpp"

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
        virtual ~IWindow() = default;

        /**
         * @brief Get the Resolution of the derived object class from the IWindow interface
         *
         * @return Vector2i
         */
        virtual Vector2i getResolution() const = 0;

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
         * @brief Get the Framerate Limit of window
         *
         * @return unsigned int represent frame limit in millisecond
         */
        virtual unsigned int getFramerateLimit() const = 0;

        /**
         * @brief Set the title to the window
         *
         * @param title
         */
        virtual void setTitle(const std::string &title) = 0;

        /**
         * @brief Close window
         */
        virtual void close() = 0;


        /**
         * @brief Check if window is open
         *
         * @return true
         * @return false
         */
        virtual bool isOpen(void) const = 0;

        /**
         * @brief Pop the event on top of the event queue, if any, and return it
         *
         * @param ievent
         * @return true
         * @return false
         */
        virtual bool pollEvent(const EventType &event) = 0;

        /**
         * @brief This function will be call in the main loop to refresh/display the window
         *
         */
        virtual void display() = 0;
    }; // class Window
} // namespace acd

/**
 * @brief Create a window
 * initialize window object
 *
 * @param resolution
 * @param title
*/
typedef acd::IWindow* create_window_t(acd::Vector2i resolution, const std::string &title);

/**
 * @typedef Destroy a window
 * @param window created with the @function create_t
 */
typedef void destroy_window_t(acd::IWindow* window);
