/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** Pacman
*/

#include <iostream>
#include "Pacman.hpp"

acd::Pacman::Pacman()
{
    std::cout << "AHAHAHAHHAHAHAHAHHAHAH" << std::endl;

}

acd::Pacman::~Pacman()
{
}

void acd::Pacman::update()
{

}

void acd::Pacman::update(EventType last_event)
{

}

void acd::Pacman::startGame()
{
    //this->_window.player();
    std::cout << "STARTTTTTTTTTTTTTTTTTTTTTT GAAAAAAAAAAAAAAAAAMMMMMMMMMME" << std::endl;
}

std::vector<acd::Shape> acd::Pacman::getRenderShape() const
{

}

std::vector<acd::Text> acd::Pacman::getRenderText() const
{

}

void acd::Pacman::init_player()
{
    this->_player.fill_color = acd::Color::YELLOW();
    this->_player.position.x = 690;
    this->_player.position.y = 360;
    this->_player.size = 10;
}