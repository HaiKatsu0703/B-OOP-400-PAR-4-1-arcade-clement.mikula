/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Errors linked to dynamic libraries
*/

#pragma once

#include "Arcade.hpp"
#include <stdexcept>
#include <string>

/**
 * @class acd::CommandLineError
 *
 * @brief Parse command line and detect errors before running the main program.
 */
class acd::CommandLineError : public std::exception
{
public:

    /**
     * @param message to display when an error occurs
     */
    CommandLineError(std::string const &message): _message(message) {}

    const char *what() const noexcept
    { return _message.c_str(); }

private:
    std::string _message;
};