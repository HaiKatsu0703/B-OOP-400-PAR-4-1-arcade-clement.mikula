/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#include "Player.hpp"

Player::Player() : _life(3), _points(0)
{
}

void Player::setLife(int life)
{
    this->_life = life;
}

void Player::set_points(int points)
{
    this->_points = points;
}

int Player::get_points()
{
    return this->_points;
}

int Player::getLife()
{
    return this->_life;
}

void Player::movement()
{

}