/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#include "Player.hpp"

Player::Player() : _life(3), _points(0)
{
    sf::Vector2f pos;
    pos.x = 0;
    pos.y = 0;
    this->_pos = pos;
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
    sf::Texture textures;
    textures.loadFromFile("../assets/pacman.png", sf::IntRect(0, 0, 15, 15));
    this->_texture = textures;
}

sf::Sprite Player::get_sprite()
{
    return this->_sprite;
}

sf::Texture Player::get_texture()
{
    return this->_texture;
}

void Player::set_pos(sf::Vector2f pos)
{
    this->_pos = pos;
}

sf::Vector2f Player::get_pos()
{
    return this->_pos;
}

//void animated()
//{
//    if (sf::Time_asSeconds(sf::Clock_getElapsedTime(clock)) > 0.1) {
//        this->offset += 20;
//        if (this->offset == 40)
//            this->offset = 0;
//        sfClock_restart(this->clock);
//    }
//}