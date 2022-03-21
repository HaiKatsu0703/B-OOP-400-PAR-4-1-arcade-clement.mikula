/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include <iostream>
#include "Arcade.hpp"
#include "dynamic_load/DynamicLoader.hpp"

int main(void)
{
    void (*fun)(std::string const &);
    std::string path = "";
    do {
        std::getline(std::cin, path);
        arc::DynamicLoader dl(path, RTLD_LAZY | RTLD_LOCAL);

        fun = dl.load_sym < void(*)
        (std::string const &) > ("hello_world");
        fun("World");
    } while (path != "stop");
    return 0;
}