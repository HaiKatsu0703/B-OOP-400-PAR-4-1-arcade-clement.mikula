/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>

#include <iostream>

class Player {
    public:
        Player();
        ~Player() {};
        void setLife(int life);
        void set_points(int points);
        int getLife();
        int get_points();
        void movement(); // got to use with Louis's interface
        void set_sprite(sf::Sprite sprite);
        void set_texture(sf::Texture texture);
        sf::Sprite get_sprite();
        sf::Texture get_texture();

    private:
        int _life;
        int _points;
        sf::Sprite _sprite;
        sf::Texture _texture;
        sf::Clock _clock;
};
