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
#include "DynamicError.hpp"

acd::DynamicLoader::DynamicLoader(std::string const &file, int flags) :
        handle(dlopen(file.c_str(), flags))
        {
    std::cout << "Opening library" << std::endl;
    if (handle == NULL)
        throw acd::DynamicError(dlerror());
}

acd::DynamicLoader::~DynamicLoader(){
    std::cout << "Closing library" << std::endl;
    dlclose(handle);
}

template<typename TargetType>
TargetType acd::DynamicLoader::load_sym(const std::string &sym)
{
    return reinterpret_cast<TargetType>(dlsym(handle, sym.c_str()));
}
