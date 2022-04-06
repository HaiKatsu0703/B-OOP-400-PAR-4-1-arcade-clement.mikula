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
    /**
     *
     * @param file shared object containing the symbols of a Module
     * @param flags
     */
        DynamicLoader(std::string const &file, int flags);

        /**
         * @brief frees memory associated with the dynamic loader
         */
        ~DynamicLoader();
    /**
     *
     * @tparam TargetType in the form of (*)(target function arguments)
     * @param sym name of the symbol to load
     * @return TargetType
     */
    template<typename TargetType>
    TargetType load_sym(const std::string &sym)
    {
        return reinterpret_cast<TargetType>(dlsym(handle, sym.c_str()));
    }

private:
        void *handle;
};

