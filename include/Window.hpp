/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Window
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>

#include "Game.hpp"
#include "Player.hpp"

class Window
{
    public:
        Window() {};
        ~Window() {};
        void setWindow();
        void windowsIsOpen();
        void checkEvents();

    private:
    sf::RenderWindow _window;
    Game _game;
};
