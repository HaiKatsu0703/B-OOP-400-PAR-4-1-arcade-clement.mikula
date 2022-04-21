/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#pragma once

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <vector>
#include <iostream>

#include "Arcade.hpp"
#include "Player.hpp"

class acd::SFML_::Game
{
    public:
        Game();
        ~Game();
        void checkGameState();
        int getStatus();
        void setStatus(int status);
        void set_player_sprite(sf::Sprite sprite);
        void set_player_texture(sf::Texture texture);
        sf::Sprite get_player_sprite();
        sf::Texture get_player_texture();
        void init_player();
        void set_player_pos(sf::Vector2f pos);
        sf::Vector2f get_player_pos();
        sf::Sprite get_player();
        bool get_map(int map);
        bool check_map();


    private:
        Player _player;
        std::string _map;
        int _status;
        int _coins;
};
