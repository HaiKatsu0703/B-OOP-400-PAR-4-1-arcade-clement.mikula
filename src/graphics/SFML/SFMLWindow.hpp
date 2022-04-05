/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** SFMLWindow
*/

#ifndef SFMLWINDOW_HPP_
#define SFMLWINDOW_HPP_

#include "Arcade.hpp"

class acd::SFML_::SFMLWindow {
    public:
        SFMLWindow();
        ~SFMLWindow() {};

    protected:
    private:
        LibType _type = GRAPHIC_LIB;
        GraphicsLib _name = SFML;
};

#endif /* !SFMLWINDOW_HPP_ */
