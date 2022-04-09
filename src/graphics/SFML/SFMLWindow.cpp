/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"
#include "SFMLWindow.hpp"
#include <map>
#include "GraphicsError.hpp"

acd::SFML_::SFMLWindow::SFMLWindow()
{
    std::cout << "The game has started" << std::endl;
    this->_game.init_player();
}

acd::SFML_::SFMLWindow::~SFMLWindow()
{
    this->_window.close();
    std::cout << "Bye SFML Window :c !" << std::endl;
}

void acd::SFML_::SFMLWindow::closeWindow()
{
    this->~SFMLWindow();
}

void acd::SFML_::SFMLWindow::initWindow()
{
    sf::VideoMode video;

    video.width = 1280;
    video.height = 720;
    video.bitsPerPixel = 32;
    this->_window.create(video, "Arcade");
    this->player();
}

// void acd::SFML_::SFMLWindow::drawShape(Shape &shape)
// {
//     shape = this->_player;

//     sf::CircleShape player(shape.size.x);
    
//     player.setPosition(shape.position.x, shape.position.y);
//     player.setFillColor(sf::Color(255, 255, 0));
//     this->_window.draw(player);
// }

void acd::SFML_::SFMLWindow::drawShape(Shape &shape)
{
    sf::Vector2f size;
    sf::Color color;

    size.x = shape.size.x;
    size.y = shape.size.y;
    color.r = shape.fill_color.r;
    color.g = shape.fill_color.g;
    color.b = shape.fill_color.b;
    color.a = shape.fill_color.a;

    if (shape.type == RECTANGLE) {
        sf::RectangleShape obj;
        obj.setSize(size);
        obj.setPosition(shape.position.x, shape.position.y);
        obj.setFillColor(color);
        this->_window.draw(obj); }
    else {
        sf::CircleShape obj(size.x);
        obj.setPosition(shape.position.x, shape.position.y);
        obj.setFillColor(color);
        this->_window.draw(obj); }
}

void acd::SFML_::SFMLWindow::drawText(Text &text)
{

}

void acd::SFML_::SFMLWindow::clearWindow()
{
    this->_window.clear();
}

void acd::SFML_::SFMLWindow::displayWindow()
{
    this->drawShape(this->_player);
    this->_window.display();
}

void acd::SFML_::SFMLWindow::setOpenWindow(bool open)
{
}

bool acd::SFML_::SFMLWindow::isOpenWindow()
{
    return true;
}

bool acd::SFML_::SFMLWindow::pollEventWindow(EventType &event)
{
    sf::Event events;

    // while there are pending events...
    while (this->_window.pollEvent(events)) {
        // check the type of the event...
        switch (events.type) {
            // window closed
            case sf::Event::Closed:
                event = acd::EventType::CLOSE_WINDOW;
                break;

            // key pressed
            case sf::Event::KeyPressed:
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
                    this->_player.position.y -= 15;
                    event = acd::EventType::MOVE_FORWARD;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
                    this->_player.position.y += 15;
                    event = acd::EventType::MOVE_BACKWARD;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
                    this->_player.position.x -= 15;
                    event = acd::EventType::MOVE_LEFT;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
                    this->_player.position.x += 15;
                    event = acd::EventType::MOVE_RIGHT;
                }
                break;
            default:
                event = acd::EventType::NONE;
                break;
        }
    }
    if (event == acd::EventType::NONE)
        return false;
    else
        return true;
}


acd::EventType acd::SFML_::SFMLWindow::getKeyPressed(sf::Event &event)
{
    switch (event.key.code)
    {
    case sf::Keyboard::Up:      return acd::EventType::MOVE_FORWARD;
    case sf::Keyboard::Down:      return acd::EventType::MOVE_BACKWARD;
    case sf::Keyboard::Left:      return acd::EventType::MOVE_LEFT;
    case sf::Keyboard::Right:      return acd::EventType::MOVE_RIGHT;
    case sf::Keyboard::Space:  return acd::EventType::ACTION;
    case sf::Keyboard::Enter:  return acd::EventType::CONFIRM;
    case sf::Keyboard::P:      return acd::EventType::PAUSE;
    case sf::Keyboard::R:      return acd::EventType::RESTART;
    case sf::Keyboard::Q:   return acd::EventType::PREV_GRAPHICS;
    case sf::Keyboard::D:  return acd::EventType::NEXT_GRAPHICS;
    case sf::Keyboard::Z:     return acd::EventType::NEXT_GAME;
    case sf::Keyboard::S:   return acd::EventType::PREV_GAME;
    default:                    return acd::EventType::NONE;
    }
}

void acd::SFML_::SFMLWindow::player()
{
    this->_player.fill_color = acd::Color::YELLOW();
    this->_player.position.x = 690;
    this->_player.position.y = 360;
    this->_player.size = 10;
}