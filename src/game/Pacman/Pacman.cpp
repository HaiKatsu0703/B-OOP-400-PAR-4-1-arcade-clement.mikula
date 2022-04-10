/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** Pacman
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include "Pacman.hpp"

acd::Pacman::Pacman()
{
}

acd::Pacman::~Pacman()
{
    this->tmp_map.clear();
    this->_map.clear();
    this->_gameInfo.clear();
}

void acd::Pacman::update()
{

}

void acd::Pacman::update(EventType last_event)
{
    switch(last_event) {
        case MOVE_FORWARD:
            this->_pacman[0].position.y += 20;
        case MOVE_BACKWARD:
            this->_pacman[0].position.y += 20;
        case MOVE_LEFT:
            this->_pacman[0].position.x -= 20;
        case MOVE_RIGHT:
                this->_pacman[0].position.x += 20;
    }
}

void acd::Pacman::startGame()
{
    if (!_gameInfo.empty())
        _gameInfo.clear();
    this->get_map();
    this->initGameMap();
    this->init_player();
}

std::vector<acd::Shape> acd::Pacman::getRenderShape() const
{
    std::vector<Shape> all(this->_map);

    //std::cout << this->_pacman[0].position.x << std::endl;
    all.push_back(this->_pacman[0]);
    return all;
}

std::vector<acd::Text> acd::Pacman::getRenderText() const
{
    return _gameInfo;
}

void acd::Pacman::initGameMap()
{
    acd::Shape obj;
    int y = 80;
    int x = 340;

    for (int i = 0; this->tmp_map[i] != '\0'; i++) {
        this->tmp_map[i] == '\n' ? x = 320 : 0;
        this->tmp_map[i] == '\n' ? y += 40 : 0;
        this->tmp_map[i] == 'x' ? obj.fill_color = acd::Color::WHITE() : 0;
        this->tmp_map[i] != 'x' ? obj.fill_color = acd::Color::BLACK() : 0;
        obj.type = RECTANGLE;
        obj.position.x = x;
        obj.position.y = y;
        obj.size.x = 20;
        obj.size.y = 40;
        x += 20;
        this->_map.push_back(obj);
    }
}

bool acd::Pacman::get_map()
{
    std::ifstream test_file("../assets/map_0.txt");
    std::ostringstream data;
    std::string str;

    if (test_file)
        if (test_file.is_open()) {
            data << test_file.rdbuf();
            str = data.str();
            this->tmp_map = str;
            return true;
        }
    return false;
}

void acd::Pacman::init_player()
{
    acd::Shape player;
    acd::Vector2i pos;
    int x = 0;
    int y = 0;

    for (int i = 0; this->tmp_map[i] != '\0'; i++) {
        this->tmp_map[i] == '\n' ? y++ : 0;
        this->tmp_map[i] == '\n' ? x = 0 : 0;
        if (this->tmp_map[i] == 'P') {
            pos.x = (x * 40) + 20;
            pos.y = (y * 40) + 40;
            player.position = pos;      
        }
        x++;
    }
    player.fill_color = acd::Color::YELLOW();
    player.size = 10;
    this->_pacman.push_back(player);
}