/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"
#include "SFMLWindow.hpp"
#include <map>
//#include "DynamicLoader.hpp"
#include "GraphicsError.hpp"

acd::SFML_::SFMLWindow::SFMLWindow()
{
    std::cout << "Hi SFML Window :D !" << std::endl;
    this->initWindow();
    while (this->isOpenWindow()) {
    }
}

acd::SFML_::SFMLWindow::~SFMLWindow()
{
    std::cout << "Bye SFML Window :c !" << std::endl;
}

void acd::SFML_::SFMLWindow::initWindow()
{
    sf::VideoMode video;

    video.width = 1280;
    video.height = 720;
    video.bitsPerPixel = 32;
    this->_window.create(video, "Arcade");
}

void acd::SFML_::SFMLWindow::drawShape(const Shape &shape)
{

}

void acd::SFML_::SFMLWindow::drawText(const Text &text)
{

}

void acd::SFML_::SFMLWindow::clearWindow()
{

}

void acd::SFML_::SFMLWindow::displayWindow()
{

}

void acd::SFML_::SFMLWindow::setOpenWindow(bool open)
{

}

bool acd::SFML_::SFMLWindow::isOpenWindow()
{
    sf::Event event;
    std::map <EventType const &, sf::Event> m1 = {{ACTION, event}};

    //this->pollEventWindow(m1);
    this->_window.clear();
    this->_window.display();
    return true;
}

bool acd::SFML_::SFMLWindow::pollEventWindow(EventType const &event)
{
    return true;
}