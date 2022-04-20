/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** pacman
*/

#pragma once

#include <string>
#include <vector>

#include "Color.hpp"
#include "Vector2.hpp"
#include "Rect.hpp"
#include "core.hpp"
#include "IGameModule.hpp"

namespace acd
{
    /**
     * @class acd::pacman
     *
     * @brief This class handles the rules of the pacman
     * game.
     */
    class Pacman : public IGameModule
    {
    public:
        Pacman();
        ~Pacman();
        void update();
        void update(EventType last_event);
        void startGame();
        std::vector<Shape> getRenderShape() const;
        std::vector<Text> getRenderText() const;
        void init_player();
        bool get_map();
        void initGameMap();
    
    private:
        std::vector<Shape> _pacman;
        std::vector<Shape> _map;
        std::string tmp_map;
        std::vector<Text> _gameInfo;
    }; // class GraphicsModule
} // namespace acd
