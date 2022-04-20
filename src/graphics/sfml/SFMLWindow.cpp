/*
** EPITECH PROJECT, 2022
** Project
** File description:
** Testing the creation of a dynamic library
*/

#include <iostream>
#include "Arcade.hpp"
#include "SFMLWindow.hpp"
#include "GraphicsError.hpp"
#include <fstream>
#include <sstream>

acd::SFML_::SFMLWindow::SFMLWindow()
{
    std::cout << "The game has started" << std::endl;
}

acd::SFML_::SFMLWindow::~SFMLWindow()
{
    this->_window.close();
    std::cout << "Bye sfml Window :c !" << std::endl;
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
    //this->get_map();
    //this->player();
    //int player1 = 0;
}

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
    sf::Text str;
    std::string content;
    sf::Color color;

    content = text.string;
    color.r = text.color.r;
    color.g = text.color.g;
    color.b = text.color.b;
    color.a = text.color.a;

    str.setString(content);
    str.setFillColor(color);
    str.setCharacterSize(text.character_size);
    str.setPosition(text.position.x, text.position.y);
    this->_window.draw(str);
}

void acd::SFML_::SFMLWindow::clearWindow()
{
    this->_window.clear();
}

// void acd::SFML_::SFMLWindow::create_block()
// {
//     acd::Shape obj;
//     int y = 80;
//     int x = 340;

//     for (int i = 0; this->_map[i] != '\0'; i++) {
//         this->_map[i] == '\n' ? x = 320 : 0;
//         this->_map[i] == '\n' ? y += 40 : 0;
//         this->_map[i] == 'x' ? obj.fill_color = acd::Color::WHITE() : 0;
//         this->_map[i] != 'x' ? obj.fill_color = acd::Color::BLACK() : 0;
//         obj.type = RECTANGLE;
//         obj.position.x = x;
//         obj.position.y = y;
//         obj.size.x = 20;
//         obj.size.y = 40;
//         x += 20;
//         this->drawShape(obj);
//     }
// }


// void acd::SFML_::SFMLWindow::create_coins()
// {
//     acd::Shape obj;
//     int y = 40;
//     int x = 340;

//     for (int i = 0; this->_map[i] != '\0'; i++) {
//         this->_map[i] == '\n' ? x = 320 : 0;
//         this->_map[i] == '\n' ? y += 40 : 0;
//         if (this->_map[i] == 'o') {
//             obj.fill_color = acd::Color::DARK_YELLOW();
//             obj.type = CIRCLE;
//             obj.position.x = x;
//             obj.position.y = y;
//             obj.size.x = 5;
//             x += 20;
//         }
//         this->drawShape(obj);
//     }
// }

void acd::SFML_::SFMLWindow::displayWindow()
{
    //this->create_block();
    //this->create_coins();
    //this->drawShape(this->_player);
    this->_window.display();
}

void acd::SFML_::SFMLWindow::setOpenWindow(bool open)
{
    this->_is_open = open;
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
                this->_is_open = false;
                event = acd::EventType::CLOSE_WINDOW;
                break;

            // key pressed
            case sf::Event::KeyPressed:
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
                    this->_player.position.y -= 20;
                    event = acd::EventType::MOVE_FORWARD;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
                    this->_player.position.y += 20;
                    event = acd::EventType::MOVE_BACKWARD;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
                    this->_player.position.x -= 20;
                    event = acd::EventType::MOVE_LEFT;
                }
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
                    this->_player.position.x += 20;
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

// void acd::SFML_::SFMLWindow::player()
// {
//     int x = 0;
//     int y = 0;

//     for (int i = 0; this->_map[i] != '\0'; i++) {
//         this->_map[i] == '\n' ? y++ : 0;
//         this->_map[i] == '\n' ? x = 0 : 0;
//         if (this->_map[i] == 'P') {
//             this->_player.position.x = (x * 40) + 20;
//             this->_player.position.y = (y * 40) + 40;        
//         }
//         x++;
//     }
//     this->_player.fill_color = acd::Color::YELLOW();
//     this->_player.size = 10;
// }

//bool acd::SFML_::SFMLWindow::get_map()
//{
//    std::ifstream test_file("../assets/map_0.txt");
//    std::ostringstream data;
//    std::string str;
//
//    if (test_file)
//        if (test_file.is_open()) {
//            data << test_file.rdbuf();
//            str = data.str();
//            this->_map = str;
//            return true;
//        }
//    return false;
//}