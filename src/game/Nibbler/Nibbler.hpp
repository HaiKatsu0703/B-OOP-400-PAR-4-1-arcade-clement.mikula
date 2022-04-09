/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Nibbler
*/

#pragma once

#include <string>
#include <vector>

#include "../../../System/Color.hpp"
#include "../../../System/Vector2.hpp"
#include "../../../System/Rect.hpp"
#include "../../core/core.hpp"
#include "../../../Module/IGameModule.hpp"

#define SNAKE_BLOCK 15

namespace acd
{
    /**
     * @class acd::Nibbler
     *
     * @brief This class handles the rules of the Nibbler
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

        void initSnake();
        void initFood();
        void moveSnake(const EventType &direction);
        Vector2i generateFoodPos();

        void moveShape(Shape &shape, const Vector2i &position);

        void handleCollision(int headCoords);

        void startMenu();
        void pauseMenu();
        void initGameMap();

    private:
        std::vector<Shape> _snake;
        Vector2i _foodSize{10, 10};
        Shape _food {
                {0, 0},
                _foodSize,
                {10, 10, _foodSize},
                Color::DARK_RED(),
                Color::RED(),
                ShapeType::RECTANGLE
        };

        Vector2i _boundaries{WINDOW_WIDTH - 2 * 10, WINDOW_HEIGHT - 80};
        std::vector<Shape> _map;
        std::vector<Text> _gameInfo;
        EventType _lastDirection;

        bool _inMenu = true;
        bool _inGame = false;
    }; // class GraphicsModule
} // namespace acd
