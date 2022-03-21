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

class arc::DynamicError : public std::exception
{
    public:
        DynamicError(std::string const &message): _message(message) {}

        const char *what() const noexcept
            { return _message.c_str(); }

    private:
        std::string _message;
};