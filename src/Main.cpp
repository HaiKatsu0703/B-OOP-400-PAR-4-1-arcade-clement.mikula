/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Main
*/

#include "../include/Window.hpp"

int main(int ac, char **av)
{
    Window win;

    if (ac == 1) {
        win.set_window();
        win.windows_is_open();
    }
    return 0;
}