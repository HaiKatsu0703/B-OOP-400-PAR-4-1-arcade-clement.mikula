/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** nibbler
*/

#pragma once

#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <map>

#include "Color.hpp"
#include "Vector2.hpp"
#include "Rect.hpp"
#include "IGameModule.hpp"
#include "core.hpp"

#define BLOCK 15
#define FONT_SIZE 50
#define SCORE_TEXT  _gameText[1].string


namespace acd
{
    /**
     * @class acd::nibbler
     *
     * @brief This class handles the rules of the nibbler
     * game.
     */
    class Nibbler : public IGameModule
    {
    public:
        Nibbler();
        ~Nibbler();
        void update();
        void update(EventType last_event);
        void startGame();
        std::vector<Shape> getRenderShape() const;
        std::vector<Text> getRenderText() const;

        void addBlock(const Color &fillColor,
                      const Color &outlineColor,
                      const Vector2i &position);
        void addBlock();

        void initSnake();
        void initFood();
        void moveSnake(const EventType &direction);
        Vector2i generateFoodPos();

        void moveShape(Shape &shape, const Vector2i &position);

        void handleCollision(const Shape &head);

        void titleScreen();
        void pauseMenu();
        void gameOverScreen();
        void initMenuText();
        void initGameText();
        void initGameMap();
        void updateScore();

    private:
        std::vector<Shape> _snake;
        Vector2i _snakeSize{BLOCK, BLOCK};
        Vector2i _foodSize{BLOCK, BLOCK};
        Shape _food {
                {0, 0},
                _foodSize,
                {10, 10, _foodSize},
                "",
                Color::DARK_RED(),
                Color::RED(),
                ShapeType::RECTANGLE
        };

        Shape _body {
                acd::Vector2i(0, 0),
                _snakeSize,
                acd::IntRect(0, 0, _snakeSize),
                "",
                Color::DARK_GREEN(),
                Color::DARK_GREEN(),
                acd::ShapeType::RECTANGLE
        };

        Vector2i _boundaries{WINDOW_WIDTH - 20, WINDOW_HEIGHT - 65};

        std::vector<Shape> _gameShapes;
        std::vector<Shape> _menuShapes;
        std::vector<Text> _menuText;
        std::vector<Text> _gameText;

        EventType _lastDirection;

        size_t _score = 0;

        bool _inMenu = true;
        bool _inGame = false;
        bool _gameOver = false;

    }; // class GraphicsModule
} // namespace acd
