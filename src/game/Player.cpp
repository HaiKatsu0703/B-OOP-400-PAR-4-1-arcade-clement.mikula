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

void Player::set_sprite(sf::Sprite sprite)
{
    this->_sprite = sprite;
}

void Player::set_texture(sf::Texture texture)
{
    this->_texture = texture;
}

sf::Sprite Player::get_sprite()
{
    return this->_sprite;
}

sf::Texture Player::get_texture()
{
    return this->_texture;
}

//void animated()
//{
//    if (sf::Time_asSeconds(sf::Clock_getElapsedTime(clock)) > 0.1) {
//        player->offset += 135;
//        if (player->offset == 810)
//            player->offset = 0;
//        sfClock_restart(player->clock);
//    }
//}