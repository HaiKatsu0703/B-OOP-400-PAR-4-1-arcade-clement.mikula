/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Errors linked to game modules
*/

#pragma once

#include <stdexcept>
#include <string>
#include "Arcade.hpp"

/**
 * @class acd::GameError
 *
 * @brief Detect errors related to the use of a game module.
 */
class acd::GameError : public std::exception
{
public:

    /**
     * @param message to display when an error occurs
     */
    GameError(std::string const &message): _message(message) {}

    const char *what() const noexcept
    { return _message.c_str(); }

private:
    std::string _message;
};
