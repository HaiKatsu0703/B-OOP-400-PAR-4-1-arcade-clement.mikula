/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Errors linked to system objects
*/

#pragma once

#include <stdexcept>
#include <string>
#include "Arcade.hpp"

/**
 * @class acd::SystemError
 *
 * @brief Detect errors related to system objects errors.
 */
class acd::SystemError : public std::exception
{
public:

    /**
     * @param message to display when an error occurs
     */
    SystemError(std::string const &message): _message(message) {}

    const char *what() const noexcept
    { return _message.c_str(); }

private:
    std::string _message;
};
