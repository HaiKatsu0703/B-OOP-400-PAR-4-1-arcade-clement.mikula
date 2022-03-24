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
        virtual void init() = 0;
        virtual void stop() = 0;

        //virtual const std::string &getName() const = 0;
};