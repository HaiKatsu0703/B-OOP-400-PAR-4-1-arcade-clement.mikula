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

#include "../include/Game.hpp"
#include "../include/Player.hpp"

class Window : public Game
{
        public:
        Window() {};
        ~Window() {};
        void set_window();
        void windows_is_open();
        void check_events();


        sf::RenderWindow _window;
        Game _game;
    protected:
    private:
};
