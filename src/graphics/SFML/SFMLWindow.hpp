/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** SFMLWindow
*/

#ifndef SFMLWINDOW_HPP_
#define SFMLWINDOW_HPP_

#include "IGraphicsModule.hpp"
//#include "DynamicLoader.hpp"
#include "Arcade.hpp"
#include <iostream>

class acd::SFML_::SFMLWindow : public acd::IGraphicsModule
{
    public:
        SFMLWindow();
        ~SFMLWindow();
        void init() override;
        void stop() override;

        //LibType getLibType() const override;
        //GraphicsLib getLibName() const;

    private:
        LibType _type = GRAPHIC_LIB;
        GraphicsLib _name = SFML;
        //acd::DynamicLoader _dynamicload;
};

#endif /* !SFMLWINDOW_HPP_ */
