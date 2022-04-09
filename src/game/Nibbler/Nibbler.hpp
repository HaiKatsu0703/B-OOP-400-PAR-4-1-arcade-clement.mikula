/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Nibbler
*/

#pragma once

#include <string>
#include <vector>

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

        void moveSnake(const EventType &direction);
        void moveShape(const Vector2i &position);

        void startMenu();
        void pauseMenu();

    private:
        std::vector<Shape> _snake;
        std::vector<Shape> _map;
        std::vector<Text> _gameInfo;
        EventType _lastDirection;

        bool _inMenu = true;
        bool _inGame = false;
    }; // class GraphicsModule
} // namespace acd
