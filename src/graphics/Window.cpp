/*
** EPITECH PROJECT, 2021
** main function
** File description:
** my rpg
*/

#include "Window.hpp"

void arc::Window::setWindow()
{
    sf::VideoMode video;

    video.width = 1280;
    video.height = 720;
    video.bitsPerPixel = 32;
    this->_window.create(video, "Arcade");
}

void arc::Window::checkEvents()
{
    sf::Event event;

    while (this->_window.pollEvent(event))
        if (event.type == sf::Event::Closed)
            this->_window.close();
        //else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) //TEST IF CONDITION OF ENDGAME WORKING
        //    this->_game._player.set_points(50);
        else if (this->_game.getStatus() != 0)
            this->_window.close();
}

//void animated()
//{
//    if (sf::Time_asSeconds(sf::Clock_getElapsedTime(clock)) > 0.1) {
//        player->offset += 135;
//        if (player->offset == 810)
//            player->offset = 0;
//        sfClock_restart(player->clock);
//    }
//}

//void player()
//{
//    sf::Texture texture;
//    sf::Sprite sprite;
//
//    texture.loadFromFile("../assets/pacman.png", sf::IntRect(0, 0, 15, 15));
//    this->_game.set_player_texture(texture);
//    sprite.setTexture(texture);
//    sprite.scale(sf::Vector2f(4, 4));
//    sprite.setPosition(675, 345);
//    this->_game.set_player_sprite(sprite);
//}

void arc::Window::windowsIsOpen()
{
    //texture.loadFromFile("../assets/pacman.png");
    //sprite.setTexture(texture);
    //this->_game.get_player_sprite().setPosition(sf::Vector2f(0, 0));
    //this->_game.init_player();
    this->_game.init_player();
    
    while (this->_window.isOpen()) {
        this->checkEvents();
        this->_game.checkGameState();
        this->_window.clear();
        this->_window.draw(this->_game.get_player_sprite());
        this->_window.display();
    }
}