/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"

class acd::SFML_::Window {

};

extern "C" {
    void hello_world(std::string const &str) {
    std::cout << "Hello" << str << std::endl;
    }
}