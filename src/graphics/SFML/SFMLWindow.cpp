/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"
class arc::SFML::Window {
    extern "C" HelloWorld {
        void hello_world(std::string const &str) {
            std::cout << "Hello" << str << std::endl;
        }
    }
};