/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** SDL2
*/

#pragma once

#include <string>
#include <SDL2/SDL.h>
#include "Arcade.hpp"
#include "IWindow.hpp"
#include "../../System/Vector2.hpp"


class acd::SDL_2::Window : public acd::IWindow {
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
    SDL_Window *_window;
    Vector2i _resolution;
};