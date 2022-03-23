/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#pragma once

#include <iostream>
#include "Arcade.hpp"
#include "Player.hpp"

class acd::Game
{
    public:
        Game();
        ~Game();
        void checkGameState();
        int getStatus();
        void setStatus(int status);
        // sf::Sprite *create_sprite(char *pathname);

    private:
        Player _player;
        int _status;
};
