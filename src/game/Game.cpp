/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#include "Game.hpp"

acd::Game::Game() : _status(0)
{
    std::cout << "The game has started." << std::endl;
}

acd::Game::~Game()
{
    if (_status == 1)
        std::cout << "You don't have any life remaining :c" << std::endl;
    if (_status == 2)
        std::cout << "You got the maximum score! :D" << std::endl;
}

void acd::Game::checkGameState()
{
    if (this->_player.getLife() == 0) {
        this->setStatus(1);
    }

    if (this->_player.get_points() == 50) {
        this->setStatus(2);
    }
}

int acd::Game::getStatus()
{
    return this->_status;
}

void acd::Game::setStatus(int status)
{
    this->_status = status;
}