/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Window
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>

#include "Arcade.hpp"
#include "Game.hpp"
#include "Player.hpp"

class acd::SFML_::Window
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
