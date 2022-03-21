/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#include "../include/Player.hpp"

Player::Player()
{
    this->set_lifes(3);
    this->set_points(0);
}

Player::~Player()
{
}

void Player::set_lifes(int lifes)
{
    this->_lifes = lifes;
}

void Player::set_points(int points)
{
    this->_points = points;
}

int Player::get_points()
{
    return this->_points;
}

int Player::get_lifes()
{
    return this->_lifes;
}

void Player::movement()
{

}