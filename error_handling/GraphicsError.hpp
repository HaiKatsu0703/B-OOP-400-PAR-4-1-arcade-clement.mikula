/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Errors linked to graphics modules
*/

#pragma once

#include <stdexcept>
#include <string>
#include <iostream>
#include "Arcade.hpp"

/**
 * @class acd::GraphicsError
 *
 * @brief Detect errors related to the use of a graphic module.
 */
class acd::GraphicsError : public std::exception
{
public:

    /**
     * @param message to display when an error occurs
     */
    GraphicsError(std::string const &message): _message(message) {}

    virtual ~GraphicsError() = default;

    virtual const char *what() const noexcept
    { return _message.c_str(); }

private:
    std::string _message;
};
