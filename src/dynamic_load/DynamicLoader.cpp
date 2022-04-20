/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Dynamic_loader
*/

#include <iostream>
#include <dlfcn.h>
#include <string>

#include "DynamicLoader.hpp"

acd::DynamicLoader::DynamicLoader(std::string const &file) :
        handle(dlopen(file.c_str(), RTLD_LAZY | RTLD_LOCAL))
        {
    std::cout << "Opening library" << std::endl;
    if (handle == nullptr)
        throw acd::DynamicError(dlerror());
}

acd::DynamicLoader::~DynamicLoader(){
    std::cout << "Closing library" << std::endl;
    dlclose(handle);
}

