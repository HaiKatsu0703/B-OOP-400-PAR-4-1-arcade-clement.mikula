/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#pragma once

#include <iostream>
#include "../include/Player.hpp"

class Game : public Player 
{
    public:
        Game();
        ~Game();
        void check_game_state();
        int get_status();
        void set_status(int status);
        // sf::Sprite *create_sprite(char *pathname);


        Player _player;
        int _status;
    protected:
    private:
};
