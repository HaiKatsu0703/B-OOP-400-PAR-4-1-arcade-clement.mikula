/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** Dynamic_loader
*/

#ifndef DYNAMICLOADER_HPP_
#define DYNAMICLOADER_HPP_

#include <iostream>
#include <dlfcn.h>
#include <string>


class DynamicLoader {
    public:
        DynamicLoader(std::string const &file, int flags) :
            handle(dlopen(file.c_str(), flags)) {
                std::cout << "Do dlopen" << std::endl;
            }
        ~DynamicLoader(){
            std::cout << "Do dlclose" << std::endl;
            dlclose(handle);
        }
        void *load_sym(std::string const &sym) {
            return dlsym(handle, sym.c_str());
        }

    private:
        void *handle;
};

#endif /* !DYNAMIC_LOADER_HPP_ */
