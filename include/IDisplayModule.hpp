/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** IDisplayModule
*/

#pragma once

#include <string>
#include "Arcade.hpp"

class arc::IDisplayModule {
    public:
        virtual ~IDisplayModule() = default;
        virtual void init() = 0;
        virtual void stop() = 0;
        virtual const std::string &getName() const = 0;
};