/*
** EPITECH PROJECT, 2022
** B-OOP-400-PAR-4-1-arcade-clement.mikula
** File description:
** Pacman
*/

#pragma once

#include <string>
#include <vector>

#include "../../../System/Color.hpp"
#include "../../../System/Vector2.hpp"
#include "../../../System/Rect.hpp"
#include "../../core/core.hpp"
#include "../../../Module/IGameModule.hpp"

namespace acd
{
    /**
     * @class acd::Pacman
     *
     * @brief This class handles the rules of the Pacman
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
