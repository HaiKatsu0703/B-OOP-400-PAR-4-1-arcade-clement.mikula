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

#include "Arcade.hpp"
#include <iostream>

class acd::SFML_::Player {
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
        void set_pos(sf::Vector2f pos);
        sf::Vector2f get_pos();

    private:
        int _life;
        int _points;
        sf::Vector2f _pos;
        sf::Sprite _sprite;
        sf::Texture _texture;
        sf::Clock _clock;
};
