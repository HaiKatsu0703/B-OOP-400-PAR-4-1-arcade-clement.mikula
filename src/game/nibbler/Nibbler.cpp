/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** nibbler.cpp
*/

#include <iostream>
#include "Nibbler.hpp"

acd::Nibbler::Nibbler()
{
    initMenuText();
    initGameText();
}

acd::Nibbler::~Nibbler() {
    _snake.clear();
    _gameShapes.clear();
    _gameText.clear();
    _menuText.clear();
    _menuShapes.clear();
}

void acd::Nibbler::update()
{

    if (_inGame) {
        handleCollision(_snake.front());
    }

    if(_gameOver) {
        gameOverScreen();
    }
}

void acd::Nibbler::startGame()
{
    titleScreen();
    initGameMap();
    initSnake();
    _lastDirection = EventType::MOVE_FORWARD;
}

void acd::Nibbler::addBlock(const Color &fillColor,
                            const Color &outlineColor,
                            const Vector2i &position)
{
    _body.fill_color = fillColor;
    _body.outline_color = outlineColor;
    _body.position = position;

    _snake.push_back(_body);
}

void acd::Nibbler::addBlock()
{
    if (_lastDirection == EventType::MOVE_FORWARD) {
        _body.position.y = _snake.front().position.y + BLOCK;
        _body.position.x = _snake.front().position.x;
    }
    if (_lastDirection == EventType::MOVE_BACKWARD) {
        _body.position.y = _snake.front().position.y - BLOCK;
        _body.position.x = _snake.front().position.x;
    }
    if (_lastDirection == EventType::MOVE_RIGHT) {
        _body.position.x = _snake.front().position.x + BLOCK;
        _body.position.y = _snake.front().position.y;
    }
    if (_lastDirection == EventType::MOVE_LEFT) {
        _body.position.x = _snake.front().position.x - BLOCK;
        _body.position.y = _snake.front().position.y;
    }
    _snake.push_back(_body);
}

void acd::Nibbler::initSnake()
{
    acd::Vector2i headPos(WINDOW_WIDTH / 2 - BLOCK / 2,
                       WINDOW_HEIGHT / 2 - BLOCK / 2);

    if(_snake.size() > 4) {
        _snake.resize(4);
        return;
    }
    addBlock(acd::Color::GREEN(), acd::Color::GREEN(), headPos);

    for (int i = 1; i <= 4; i++)
        addBlock(acd::Color::DARK_GREEN(),
                 acd::Color::DARK_GREEN(),
                 {headPos.x, headPos.y + i * BLOCK});
}

void acd::Nibbler::moveSnake(const EventType &direction)
{
    size_t it = _snake.size() - 1;
    switch(direction) {
        case MOVE_FORWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_BACKWARD) {
                for (; it > 0; --it) {
                    _snake[it].position = _snake[it - 1].position;
                }
                _snake.front().position.y -= BLOCK;
            }
            break;
        case MOVE_BACKWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_FORWARD) {
                for (; it > 0; --it) {
                    _snake[it].position = _snake[it - 1].position;
                }
                _snake.front().position.y += BLOCK;
            }
            break;
        case MOVE_LEFT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_RIGHT) {
                for (; it > 0; --it) {
                    _snake[it].position = _snake[it - 1].position;
                }
                _snake.front().position.x -= BLOCK;
            }
            break;
        case MOVE_RIGHT:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_LEFT) {
                for (; it > 0; --it) {
                    _snake[it].position = _snake[it - 1].position;
                }
                _snake.front().position.x += BLOCK;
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
    Vector2i pos = generateFoodPos();
    _food.position.x = pos.x;
    _food.position.y = pos.y;
}

acd::Vector2i acd::Nibbler::generateFoodPos()
{
    return {10 + (rand() % _boundaries.x), 65 / 2 + (rand() % _boundaries.y)};
}

void acd::Nibbler::handleCollision(const Shape &head)
{
    if (head.position.x < _food.position.x + _foodSize.x &&
        head.position.x + head.size.x > _food.position.x &&
        head.position.y < _food.position.y + _foodSize.y &&
        head.size.y + head.position.y > _foodSize.y) {
        generateFoodPos();
    }
}
