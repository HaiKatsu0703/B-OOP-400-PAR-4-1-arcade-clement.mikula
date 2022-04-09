/*
** EPITECH PROJECT, 2022
** ARCADE
** File description:
** NCursesWindow
*/

#pragma once

// #include "Arcade.hpp"
#include <string>
#include "/home/clement/EPITECH/EPITECH_2022/ARCADE/include/Arcade.hpp"
#include "/home/clement/EPITECH/EPITECH_2022/ARCADE/src/graphics/NCURSES/Window.hpp"
#include "/home/clement/EPITECH/EPITECH_2022/ARCADE/src/graphics/interfaces/IWindow.hpp"

class acd::NCurses::Window : public acd::IWindow
{
public:
    Window(Vector2i resolution, const std::string &title);
    ~Window();

    acd::Vector2i getResolution() const;
    void setResolution(acd::Vector2i new_resolution);

    void setFramerateLimit(unsigned int limit);
    unsigned int getFramerateLimit() const;

    void setTitle(const std::string &title);

    void close();
    bool isOpen(void) const;

    bool pollEvent(const EventType &event);
    void display();

private:

};
