/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2
*/

#pragma once

#include <string>
#include "Arcade.hpp"
#include "IWindow.hpp"
#include "Vector2.hpp"

class acd::SDL2::Window : public acd::IWindow {
public:
    acd::Vector2i getResolution() const;
    void setResolution(acd::Vector2i new_resolution);

    void setFramerateLimit(unsigned int limit);
    unsigned int getFramerateLimit() const;

    void setTitle(const std::string &title);

    void close();
    bool isOpen(void) const;

    bool pollEvent(IEvent &event);
    void display();


private:

};