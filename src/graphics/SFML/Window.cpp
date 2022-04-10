/*
** EPITECH PROJECT, 2021
** main function
** File description:
** my rpg
*/

#include "Window.hpp"
#include "Game.hpp"

void acd::SFML_::Window::setWindow()
{
    sf::VideoMode video;

    video.width = 1280;
    video.height = 720;
    video.bitsPerPixel = 32;
    this->_window.create(video, "Arcade");
}

void acd::SFML_::Window::checkEvents()
{
    sf::Event event;
    sf::Vector2f pos;

    pos = this->_game.get_player_pos();

    while (this->_window.pollEvent(event))
        if (event.type == sf::Event::Closed)
            this->_window.close();
        else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
            pos.x += 20;
            this->_game.set_player_pos(pos);
        }

        else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
            pos.x -= 20;
            this->_game.set_player_pos(pos);
        }

        else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
            pos.y -= 20;
            this->_game.set_player_pos(pos);
        }

        else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
            pos.y += 20;
            this->_game.set_player_pos(pos);
        }

        else if (this->_game.getStatus() != 0)
            this->_window.close();
}

void acd::SFML_::Window::windowsIsOpen()
{
    this->_game.init_player();
    sf::Texture texture;                                                        //
    sf::Sprite sprite;                                                          //
    sf::Clock clock;                                                            //
    sf::Time tm;                                                                //
    int i = 0;                                                                  //

    texture.loadFromFile("../../../assets/PacMan.png");                         //
    sprite.setTexture(texture);                                                 //
    sprite.scale(sf::Vector2f(4, 4));


    while (this->_window.isOpen()) {
        this->checkEvents();
        this->_game.checkGameState();
        this->_window.clear();

        tm = clock.getElapsedTime();                                            //
        if (tm.asSeconds() > 0.1) {                                             //
            if (i == 112)                                                       //    Code that we need to move after solving the texture loading problem
                i = 0;                                                          //
            else                                                                //
                i += 16;                                                        //
            clock.restart();                                                    //
        }
        sprite.setTextureRect(sf::IntRect(0 + i, 0, 16, 16));                   //
        sprite.setPosition(this->_game.get_player_pos());                       //

        this->_window.draw(sprite);
        this->_window.display();
    }
}