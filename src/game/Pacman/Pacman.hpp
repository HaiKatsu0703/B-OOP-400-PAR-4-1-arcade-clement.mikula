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
     * @class acd::Nibbler
     *
     * @brief This class handles the rules of the Nibbler
     * game.
     */
    class Pacman : public IGameModule
    {
    public:
        Pacman();
        ~Pacman();
        void update() override;
        void update(EventType last_event) override;
        void startGame() override;
        std::vector<Shape> getRenderShape() const;
        std::vector<Text> getRenderText() const;
    private:

    }; // class GraphicsModule
} // namespace acd
