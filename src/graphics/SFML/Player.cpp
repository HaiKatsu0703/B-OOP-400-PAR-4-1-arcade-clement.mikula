/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#include "Player.hpp"

acd::SFML_::Player::Player() : _life(3), _points(0)
{
    sf::Vector2f pos;
    pos.x = 0;
    pos.y = 0;
    this->_pos = pos;
}

void acd::SFML_::Player::setLife(int life)
{
    this->_life = life;
}

void acd::SFML_::Player::set_points(int points)
{
    this->_points = points;
}

int acd::SFML_::Player::get_points()
{
    return this->_points;
}

int acd::SFML_::Player::getLife()
{
    return this->_life;
}

void acd::SFML_::Player::movement()
{

}

void acd::SFML_::Player::set_sprite(sf::Sprite sprite)
{
    this->_sprite = sprite;
}

void acd::SFML_::Player::set_texture(sf::Texture texture)
{
    sf::Texture textures;
    textures.loadFromFile("../assets/pacman.png", sf::IntRect(0, 0, 15, 15));
    this->_texture = textures;
}

sf::Sprite acd::SFML_::Player::get_sprite()
{
    return this->_sprite;
}

sf::Texture acd::SFML_::Player::get_texture()
{
    return this->_texture;
}

void acd::SFML_::Player::set_pos(sf::Vector2f pos)
{
    this->_pos = pos;
}

sf::Vector2f acd::SFML_::Player::get_pos()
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