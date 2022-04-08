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
//#include "DynamicLoader.hpp"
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
}

void acd::SFML_::SFMLWindow::drawShape(Shape &shape)
{
    //sf::CircleShape player;
    
    //player(shape.size);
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
    this->display_player();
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
            //case sf::Event::KeyPressed:
            //    std::cout << "key pressed" << std::endl;
            //    break;
            default:
                event = acd::EventType::NONE;
                break;
        }
    }
    return event;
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

void acd::SFML_::SFMLWindow::display_player()
{
    sf::CircleShape player(10);

    player.setFillColor(sf::Color(255, 255, 0));
    player.setPosition(690, 360);
    this->_window.draw(player);
    //acd::Shape *player;
    

    //player->fill_color = acd::Color::DARK_YELLOW();
    ////player_color->YELLOW;
    ////player->fill_color = player_color;
    //player->type = CIRCLE;
    //player->position = (690, 360);
    //player->size = 10;
    //this->drawShape(*player);
}