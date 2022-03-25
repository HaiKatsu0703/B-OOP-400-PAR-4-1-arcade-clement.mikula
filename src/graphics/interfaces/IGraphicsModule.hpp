/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** IGraphicsModule
*/

#pragma once

#include <string>
#include "Arcade.hpp"

class acd::IGraphicsModule {
    public:
        virtual ~IGraphicsModule() = default;
        /**
         * @brief Loads prerequisites for a graphic module
         */
        virtual void init() = 0;

        /**
         * @brief Unloads a graphic module from the memory
         */
        virtual void stop() = 0;

        /**
         * @brief Tells the core this module is a Graphics Module
         * @return acd::LibType GRAPHIC_LIB
         */
        virtual LibType getLibType() const
            { return _type;}

private:
    LibType _type = GRAPHIC_LIB;
};