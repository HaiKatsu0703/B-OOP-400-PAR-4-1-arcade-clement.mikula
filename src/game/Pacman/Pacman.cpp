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

}

void acd::Pacman::startGame()
{
    //this->_window.player();
    //std::cout << "STARTTTTTTTTTTTTTTTTTTTTTT GAAAAAAAAAAAAAAAAAMMMMMMMMMME" << std::endl;
}

std::vector<acd::Shape> acd::Pacman::getRenderShape() const
{
}

std::vector<acd::Text> acd::Pacman::getRenderText() const
{
    return _gameInfo;
}

void acd::Pacman::init_player()
{

    //this->_player.fill_color = acd::Color::YELLOW();
    //this->_player.position.x = 690;
    //this->_player.position.y = 360;
    //this->_player.size = 10;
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