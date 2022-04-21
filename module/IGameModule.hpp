/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** IGameModule
*/

#pragma once

#include <string>
#include <vector>

#include "Vector2.hpp"
#include "Rect.hpp"
#include "core.hpp"

namespace acd
{
    /**
     * @class acd::IGameModule
     *
     * @brief This class handles the use of a graphic module within
     * the core of the Arcade Machine.
     *
     * @ingroup module
     */
    class IGameModule
    {
        public:
            virtual ~IGameModule() = default;
            virtual void update() = 0;
            virtual void update(EventType last_event) = 0;
            virtual void startGame() = 0;
            virtual std::vector<Shape> getRenderShape() const = 0;
            virtual std::vector<Text> getRenderText() const = 0;
    }; // class GraphicsModule
} // namespace acd
