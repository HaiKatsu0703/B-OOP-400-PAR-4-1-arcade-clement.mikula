/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"
#include "SFMLWindow.hpp"
//#include "DynamicLoader.hpp"
#include "GraphicsError.hpp"

acd::SFML_::SFMLWindow::SFMLWindow()
{
    std::cout << "Hi SFML Window :D !" << std::endl;
}

void acd::SFML_::SFMLWindow::init()
{
    //this->_window.setWindow();
    //this->_window.windowsIsOpen();
    //this->_window.test_hello();
    std::cout << "INIT WINDOW !" << std::endl;
}

void acd::SFML_::SFMLWindow::stop()
{
    std::cout << "STOP!" << std::endl;
}

acd::SFML_::SFMLWindow::~SFMLWindow()
{
    std::cout << "Bye SFML Window :c !" << std::endl;
}

void acd::SFML_::SFMLWindow::initWindow()
{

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
    return true;
}

bool acd::SFML_::SFMLWindow::pollEventWindow(EventType const &event)
{
    return true;
}