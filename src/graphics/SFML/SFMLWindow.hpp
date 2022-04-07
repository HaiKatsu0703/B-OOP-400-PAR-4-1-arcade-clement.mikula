/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** SFMLWindow
*/

#ifndef SFMLWINDOW_HPP_
#define SFMLWINDOW_HPP_

#include "../../Module/IGraphicsModule.hpp"
//#include "DynamicLoader.hpp"
#include "Arcade.hpp"
#include <iostream>

using SFMLWindow = acd::SFML_::SFMLWindow;

class acd::SFML_::SFMLWindow : public acd::IGraphicsModule
{
    public:
        SFMLWindow();
        ~SFMLWindow();
        void init();
        void stop();

        void initWindow() override;
        void drawShape(const Shape &shape) override;
        void drawText(const Text &text) override;
        void clearWindow() override;
        void displayWindow() override;
        void setOpenWindow(bool open) override;
        bool isOpenWindow() override;
        bool pollEventWindow(EventType const &event) override;

        //LibType getLibType() const override;
        //GraphicsLib getLibName() const;

    private:
        LibType _type = GRAPHIC_LIB;
        GraphicsLib _name = SFML;
        //acd::DynamicLoader _dynamicload;
};

#endif /* !SFMLWINDOW_HPP_ */
