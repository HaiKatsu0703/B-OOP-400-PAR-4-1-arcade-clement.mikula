/*
** EPITECH PROJECT, 2021
** main fonction
** File description:
** my rpg
*/

#include "../include/Window.hpp"

void Window::set_window()
{
    sf::VideoMode video;

    video.width = 800;
    video.height = 600;
    video.bitsPerPixel = 32;
    this->_window.create(video, "Arcade");
}

void Window::check_events()
{
    sf::Event event;

    while (this->_window.pollEvent(event))
        if (event.type == sf::Event::Closed)
            this->_window.close();
        //else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) TEST IF CONDITION OF ENDGAME WORKING
        //    this->_game._player.set_points(50);
        else if (this->_game.get_status() != 0)
            this->_window.close();
}

void Window::windows_is_open()
{
    while (this->_window.isOpen()) {
        this->check_events();
        this->_game.check_game_state();
        this->_window.clear();
        this->_window.display();
    }
}