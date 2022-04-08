/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Nibbler.cpp
*/

#include <iostream>
#include "Nibbler.hpp"

acd::Nibbler::Nibbler() : _lastDirection(acd::EventType::MOVE_FORWARD)
{
}

acd::Nibbler::~Nibbler() {
    _snake.clear();
    _map.clear();
    _gameInfo.clear();
}

void acd::Nibbler::update() {}

void acd::Nibbler::update(EventType last_event)
{
    switch(last_event) {
        case MOVE_FORWARD:
        case MOVE_BACKWARD:
        case MOVE_LEFT:
        case MOVE_RIGHT:
            if (_inGame) {
                moveSnake(last_event);
                _lastDirection = last_event;
            }
            break;
        case ACTION:
            if (_inMenu) {
                std::cout << "Action in menu request" << std::endl;
            }
            break;
        case CONFIRM:
            if (_inMenu) {
                std::cout << "Confirm in menu request" << std::endl;
            }

            break;
        case PAUSE:
            if (_inGame)
                pauseMenu();
            break;
        case RESTART:
            startGame();
            break;
        default:
            break;
    }
}
void acd::Nibbler::startGame()
{
    acd::Vector2i menuTitlePosition(WINDOW_WIDTH, 0);
    acd::Text menuTitle{menuTitlePosition,
                        "Arcade",
                        acd::Color::WHITE(),
                        50};

    if (!_gameInfo.empty())
        _gameInfo.clear();
    _gameInfo.push_back(menuTitle);
    initSnake();
}

void acd::Nibbler::addBlock(const Color &fillColor,
                            const Color &outlineColor,
                            const Vector2i &position)
{
    acd::Vector2i block(SNAKE_BLOCK, SNAKE_BLOCK);
    acd::Shape body {
            acd::Vector2i(position.x, position.y),
            acd::Vector2i(SNAKE_BLOCK, SNAKE_BLOCK),
            acd::IntRect(0, 0, block),
            fillColor,
            outlineColor,
            acd::ShapeType::RECTANGLE};

    _snake.push_back(body);
}

void acd::Nibbler::initSnake()
{
    acd::Vector2i headPos(WINDOW_WIDTH / 2 - SNAKE_BLOCK / 2,
                       WINDOW_HEIGHT / 2 - SNAKE_BLOCK / 2);

    if(!_snake.empty())
        _snake.clear();
    addBlock(acd::Color::GREEN(), acd::Color::GREEN(), headPos);

    for (int i = 1; i <= 4; i++)
        addBlock(acd::Color::DARK_GREEN(),
                 acd::Color::DARK_GREEN(),
                 {headPos.x, headPos.y + i * SNAKE_BLOCK});
}

void acd::Nibbler::moveSnake(const EventType &direction)
{
    std::vector<Shape>::reverse_iterator rit = _snake.rbegin();
    switch(direction) {
        case MOVE_FORWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_BACKWARD) {
                _snake.front().position.y -= SNAKE_BLOCK;
                for (rit = _snake.rbegin(); rit != _snake.rend() - 1; rit++) {
                    rit->position = rit++->position;
                }
            }
            break;
        case MOVE_BACKWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_FORWARD) {
                _snake.front().position.y += SNAKE_BLOCK;
                for (rit = _snake.rbegin(); rit != _snake.rend() - 1; rit++) {
                    rit->position = rit++->position;
                }
            }
            break;
        case MOVE_LEFT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_RIGHT) {
                _snake.front().position.x -= SNAKE_BLOCK;
                for (rit = _snake.rbegin(); rit != _snake.rend() - 1; rit++) {
                    rit->position = rit++->position;
                }
            }
            break;
        case MOVE_RIGHT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_LEFT) {
                _snake.front().position.x += SNAKE_BLOCK;
                for (rit = _snake.rbegin(); rit != _snake.rend() - 1; rit++) {
                    rit->position = rit++->position;
                }
            }
            break;
        default:
            break;
    }

}

std::vector<acd::Shape> acd::Nibbler::getRenderShape() const
{
    std::vector<Shape> toRender(_snake);
    toRender.insert(_snake.end(), _map.begin(), _map.end());

    return toRender;
}

std::vector<acd::Text> acd::Nibbler::getRenderText() const
{
    return _gameInfo;
}