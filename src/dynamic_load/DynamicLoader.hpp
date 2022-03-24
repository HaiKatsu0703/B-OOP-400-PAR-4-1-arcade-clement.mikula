/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Dynamic_loader
*/

#pragma once

#include <iostream>
#include <dlfcn.h>
#include <string>

#include "Arcade.hpp"
#include "DynamicError.hpp"

/**
 * @class acd::DynamicLoader
 *
 * @brief This class loads shared libraries dynamically.
 */
class acd::DynamicLoader {
    public:
        DynamicLoader(std::string const &file, int flags) :
            handle(dlopen(file.c_str(), flags)) {
                std::cout << "Opening library" << std::endl;
                if (handle == NULL)
                    throw acd::DynamicError(dlerror());
            }

        ~DynamicLoader(){
            std::cout << "Closing library" << std::endl;
            dlclose(handle);
        }

    template<typename TargetType>
    TargetType load_sym(std::string const &sym)
    { return reinterpret_cast<TargetType>(dlsym(handle, sym.c_str())); }

    private:
        void *handle;
};

