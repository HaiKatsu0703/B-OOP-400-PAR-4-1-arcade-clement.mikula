/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#include "../include/Game.hpp"

Game::Game()
{
    this->_status = 0;
    std::cout << "The game has started" << std::endl;
}

Game::~Game()
{
    if (_status == 1)
        std::cout << "You don't have any life remaining :c" << std::endl;
    if (_status == 2)
        std::cout << "You got the maximum score! :D" << std::endl;
}

void Game::check_game_state()
{
    if (this->_player.get_lifes() == 0) {
        this->set_status(1);
        this->~Game();
    }

    if (this->_player.get_points() == 50) {
        this->set_status(2);
        this->~Game();
    }
}

int Game::get_status()
{
    return this->_status;
}

void Game::set_status(int status)
{
    this->_status = status;
}