/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** Dynamic_loader
*/

#pragma once

#include <iostream>
#include <dlfcn.h>
#include <string>

#include "Arcade.hpp"

class Arcade::DynamicLoader {
    public:
        DynamicLoader(std::string const &file, int flags) :
            handle(dlopen(file.c_str(), flags)) {
                std::cout << "Opening library" << std::endl;
            }

        ~DynamicLoader(){
            std::cout << "Closing library" << std::endl;
            dlclose(handle);
        }

    template<typename Type>
        <Type> load_sym(std::string const &sym) {
            return reinterpret_cast<Type>dlsym(handle, sym.c_str());
        }

    private:
        void *handle;
};

