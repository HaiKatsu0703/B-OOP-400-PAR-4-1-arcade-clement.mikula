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

//class acd::SFML_::Window {
//
//};

//extern "C" {
//    void hello_world(std::string const &str) {
//    std::cout << "Hello" << str << std::endl;
//    }
//}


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