/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** IGameModule
*/

#pragma once

#include "Arcade.hpp"

/**
* @class acd::IGameModule
 *
 * @brief A class made to add a game plugin to the core program of the Arcade
 * Machine.
*/
class acd::IGameModule {

public:
    virtual ~IGameModule() = default;
    /**
     * @return LibType = GAME_LIB
     */
    virtual LibType getLibType() const = 0;

};