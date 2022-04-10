/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Game
*/

#include "Game.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
#include <filesystem>

acd::SFML_::Game::Game() : _status(0)
{
    std::cout << "The game has started." << std::endl;
}

acd::SFML_::Game::~Game()
{
    if (_status == 1)
        std::cout << "You don't have any life remaining :c" << std::endl;
    if (_status == 2)
        std::cout << "You got the maximum score! :D" << std::endl;
}

void acd::SFML_::Game::checkGameState()
{
    if (this->_player.getLife() == 0) {
        this->setStatus(1);
    }

    if (this->_player.get_points() == 50) {
        this->setStatus(2);
    }
}

int acd::SFML_::Game::getStatus()
{
    return this->_status;
}

void acd::SFML_::Game::setStatus(int status)
{
    this->_status = status;
}

void acd::SFML_::Game::set_player_sprite(sf::Sprite sprite)
{
    this->_player.set_sprite(sprite);
}

void acd::SFML_::Game::set_player_texture(sf::Texture texture)
{
    this->_player.set_texture(texture);
}

sf::Sprite acd::SFML_::Game::get_player_sprite()
{
    return this->_player.get_sprite();
}

sf::Texture acd::SFML_::Game::get_player_texture()
{
    return this->_player.get_texture();

}

void acd::SFML_::Game::init_player()
{
    sf::Texture texture;
    sf::Sprite sprite;

    texture.loadFromFile("../assets/pacman.png", sf::IntRect(0, 0, 15, 15));
    sprite.setTexture(texture);
    sprite.scale(sf::Vector2f(4, 4));
    sprite.setPosition(675, 345);
    this->_player.set_texture(texture);
    this->_player.set_sprite(sprite);
}

void acd::SFML_::Game::set_player_pos(sf::Vector2f pos)
{
    this->_player.set_pos(pos);;
}
        
sf::Vector2f acd::SFML_::Game::get_player_pos()
{
    return this->_player.get_pos();
}

bool acd::SFML_::Game::get_map(int map)
{
    int pos = 0;
    std::ifstream test_file("../assets/map_0.txt");
    std::ostringstream data;
    std::string str;

    if (test_file)
        if (test_file.is_open())
            data << test_file.rdbuf();
            str = data.str();
            this->_map = str;
            return true;
    return false;
}

bool acd::SFML_::Game::check_map()
{
    int coins = 0;
    int player = 0;
    int walls = 0;

    for (int i = 0; this->_map[i] != '\0'; i++) {
        this->_map[i] = 'o' ? coins += 1 : 0;
        this->_map[i] = 'P' ? player += 1 : 0;
        this->_map[i] = 'x' ? walls += 1 : 0;
    }
    this->_coins = coins;
    if (player != 1) {
        std::cout << "Too many player" << std::endl;
        return false;
        }
    if (walls == 0) {
        std::cout << "No walls" << std::endl;
        return false;
        }
    return true;
}

sf::Sprite acd::SFML_::Game::get_player()
{
    return this->_player.get_sprite();
}