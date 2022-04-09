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
                        "Nibbler",
                        acd::Color::WHITE(),
                        50};

    if (!_gameInfo.empty())
        _gameInfo.clear();
    _gameInfo.push_back(menuTitle);
    initSnake();
    initFood();
    _inMenu = false;
    _inGame = true;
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
    size_t it = _snake.size();
    switch(direction) {
        case MOVE_FORWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_BACKWARD) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.y -= SNAKE_BLOCK;

            }
            break;
        case MOVE_BACKWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_FORWARD) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.y += SNAKE_BLOCK;
            }
            break;
        case MOVE_LEFT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_RIGHT) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.x -= SNAKE_BLOCK;
            }
            break;
        case MOVE_RIGHT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_LEFT) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.x += SNAKE_BLOCK;
            }
            break;
        default:
            break;
    }

}
void acd::Nibbler::moveShape(Shape &shape, const Vector2i &position)
{
    shape.position = position;
}

void acd::Nibbler::initFood()
{
    _food.position = generateFoodPos();
    _food.size = {10, 10};
    _food.rect = {10, 10, _food.position};
    _food.outline_color = Color::DARK_RED();
    _food.fill_color = Color::RED();
    _food.type = ShapeType::RECTANGLE;
}
acd::Vector2i acd::Nibbler::generateFoodPos()
{

}

void acd::Nibbler::initGameMap()
{
    Vector2i rect{WINDOW_WIDTH - 2 * 10, WINDOW_HEIGHT - 80};
    Shape boundaries {
            {70, 10},
            {WINDOW_WIDTH - 2 * 10, WINDOW_HEIGHT - 80},
            {70, 10, rect},
            Color::BLACK(),
            Color::DARK_GREEN(),
            ShapeType::RECTANGLE
    };

    _map.push_back(boundaries);
}

std::vector<acd::Shape> acd::Nibbler::getRenderShape() const
{
    std::vector<Shape> toRender(_snake);

    toRender.insert(_snake.end(), _map.begin(), _map.end());
    toRender.push_back(_food);
    return toRender;
}

std::vector<acd::Text> acd::Nibbler::getRenderText() const
{
    return _gameInfo;
}