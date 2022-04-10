/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** SFMLWindow
*/

#ifndef SFMLWINDOW_HPP_
#define SFMLWINDOW_HPP_

#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>

#include "../../Module/IGraphicsModule.hpp"
#include "Arcade.hpp"
#include "Game.hpp"
#include <iostream>

using SFMLWindow = acd::SFML_::SFMLWindow;

class acd::SFML_::SFMLWindow : public acd::IGraphicsModule
{
    public:
        SFMLWindow();
        ~SFMLWindow();

        void initWindow() override;
        void drawShape(Shape &shape) override;
        void drawText(Text &text) override;
        void clearWindow() override;
        void displayWindow() override;
        void setOpenWindow(bool open) override;
        bool isOpenWindow() override;
        bool pollEventWindow(EventType &event) override;
        acd::EventType getKeyPressed(sf::Event &event);
        void closeWindow() override;
        //void player();
        //bool get_map();
        //void create_block();
        //void create_coins();

    private:
        acd::Shape _player;
        std::string _map;
        sf::RenderWindow _window;
        LibType _type = GRAPHIC_LIB;
        GraphicsLib _name = SFML;
        sf::Event _event;
        Game _game;
};

#endif /* !SFMLWINDOW_HPP_ */
