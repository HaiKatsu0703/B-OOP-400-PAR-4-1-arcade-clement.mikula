/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Nibbler.cpp
*/

#include <iostream>
#include "Nibbler.hpp"

acd::Nibbler::Nibbler()
{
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
    acd::Vector2i scorePos(WINDOW_WIDTH - 20, 0);
    acd::Text score(scorePos, getScore(), acd::Color::MAGENTA(), FONT_SIZE - 10);

    if (_inGame) {
        _gameText.push_back(score);
    }
    if(_gameOver) {
        gameOverScreen();
    }
}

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
        case NONE:
            if (_inGame) {
                moveSnake(_lastDirection);
            }
            break;
        case ACTION:
            if (_inMenu) {
                _inMenu = false;
                _inGame = true;
            }
            break;
        case CONFIRM:
            if (_inMenu) {
                _inMenu = false;
                _inGame = true;
            }
            break;
        case PAUSE:
            if (_inGame) {
                pauseMenu();
                _inMenu = true;
                _inGame = false;
            }
            break;
        case RESTART:
            startGame();
            break;
        default:
            if (_inGame) {
                moveSnake(_lastDirection);
            }
            break;
    }
}

void acd::Nibbler::initText()
{
    acd::Vector2i gameTitlePos(WINDOW_WIDTH / 2, 0);
    acd::Text gameTitle{gameTitlePos,
                        "Nibbler",
                        acd::Color::WHITE(),
                        FONT_SIZE};

    if (_inGame)
        _gameText.push_back(gameTitle);
    if (_inMenu)
        _menuText.push_back(gameTitle);
}

void acd::Nibbler::startGame()
{
    startMenu();
    initGameMap();
    initSnake();
    _lastDirection = EventType::MOVE_FORWARD;
}

void acd::Nibbler::startMenu()
{
    acd::Vector2i startPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2);
    acd::Text startText{startPos,
                        "Press enter key",
                        acd::Color::WHITE(),
                        FONT_SIZE - 20};

    _menuText.clear();
    initText();
    _menuText.push_back(startText);

}

void acd::Nibbler::addBlock(const Color &fillColor,
                            const Color &outlineColor,
                            const Vector2i &position)
{
    acd::Shape body {
            position,
            _snakeSize,
            acd::IntRect(0, 0, _snakeSize),
            fillColor,
            outlineColor,
            acd::ShapeType::RECTANGLE};

    _snake.push_back(body);
}

void acd::Nibbler::addBlock(const Color &fillColor, const Color &outlineColor)
{
    acd::Shape body {
            acd::Vector2i(0, 0),
            _snakeSize,
            acd::IntRect(0, 0, _snakeSize),
            fillColor,
            outlineColor,
            acd::ShapeType::RECTANGLE};
    std::vector<Shape>::iterator it = _snake.begin();

    if (_lastDirection == EventType::MOVE_FORWARD) {
        body.position.y = _snake.front().position.y + SNAKE_BLOCK;
        body.position.x = _snake.front().position.x;
    }
    if (_lastDirection == EventType::MOVE_BACKWARD) {
        body.position.y = _snake.front().position.y - SNAKE_BLOCK;
        body.position.x = _snake.front().position.x;
    }
    if (_lastDirection == EventType::MOVE_RIGHT) {
        body.position.x = _snake.front().position.x + SNAKE_BLOCK;
        body.position.y = _snake.front().position.y;
    }
    if (_lastDirection == EventType::MOVE_LEFT) {
        body.position.x = _snake.front().position.x - SNAKE_BLOCK;
        body.position.y = _snake.front().position.y;
    }
    _snake.insert(it, body);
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
    size_t it = _snake.size() - 1;
    switch(direction) {
        case MOVE_FORWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_BACKWARD) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.y -= SNAKE_BLOCK;
                addBlock(Color::YELLOW(), Color::YELLOW());
            }
            break;
        case MOVE_BACKWARD:
            if (_lastDirection != direction && _lastDirection != EventType::MOVE_FORWARD) {
                for (; it > 0; --it) {
                    _snake.at(it).position = _snake.at(it - 1).position;
                }
                _snake.front().position.y += SNAKE_BLOCK;
                handleCollision(_snake.back());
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
    Vector2i pos = generateFoodPos();
    _food.position.x = pos.x;
    _food.position.y = pos.y;
}

acd::Vector2i acd::Nibbler::generateFoodPos()
{
    return {10 + (rand() % _boundaries.x), 65 / 2 + (rand() % _boundaries.y)};
}

void acd::Nibbler::initGameMap()
{
    Shape boundaries {
            {10, 55},
            _boundaries,
            {10, 55, _boundaries},
            Color::BLACK(),
            Color::WHITE(),
            ShapeType::RECTANGLE
    };

    _gameShapes.push_back(boundaries);

    initFood();
    _gameShapes.push_back(_food);
}

void acd::Nibbler::pauseMenu()
{
    acd::Vector2i textPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2 - FONT_SIZE - 20);
    acd::Vector2i instPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2);
    acd::Text string{textPos,
                        "Pause",
                        acd::Color::WHITE(),
                        FONT_SIZE - 20};
    acd::Text inst{instPos,
                   "Press space to resume game",
                   acd::Color::WHITE(),
                   FONT_SIZE - 20};

    _menuText.clear();
    _menuShapes.clear();
    initText();
    _menuText.push_back(string);
    _menuText.push_back(inst);

    return;
}

const std::string acd::Nibbler::getScore()
{
    std::ostringstream stream;
    std::string score(std::to_string(_score));
    stream << std::setw(5) << std::setfill('0') << score;
    return stream.str();
}



void acd::Nibbler::gameOverScreen()
{
    acd::Vector2i textPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2);
    acd::Vector2i instPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2 + 40);
    acd::Text string{textPos,
                     "Game over",
                     acd::Color::WHITE(),
                     FONT_SIZE};
    acd::Text inst{instPos,
                   "Press R to restart game",
                   acd::Color::WHITE(),
                   FONT_SIZE - 20};
    _menuText.clear();
    _menuShapes.clear();
    initText();
    _menuText.push_back(string);
    _menuText.push_back(inst);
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

std::vector<acd::Shape> acd::Nibbler::getRenderShape() const
{
    std::vector<Shape> toRender;

    if (_inGame) {
        for (auto it: _gameShapes)
            toRender.push_back(it);
        for (auto it: _snake)
            toRender.push_back(it);
    }
    if (_inMenu) {
        for (auto it: _menuShapes)
            toRender.push_back(it);
    }
    return toRender;
}

std::vector<acd::Text> acd::Nibbler::getRenderText() const
{
    std::vector<Text> toRender;
    if (_inGame) {
        for (auto it : _gameText)
            toRender.push_back(it);
    }
    if (_inMenu) {
        for (auto it : _menuText)
            toRender.push_back(it);
    }
    return toRender;
}