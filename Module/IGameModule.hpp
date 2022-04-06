/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** IGraphicsModule
*/

#pragma once

#include <string>
#include <vector>

#include "../System/Vector2.hpp"
#include "../System/Rect.hpp"
#include "../src/core/core.hpp"

namespace acd
{
    /**
     * @class acd::IGameModule
     *
     * @brief This class handles the use of a graphic Module within
     * the core of the Arcade Machine.
     *
     * @ingroup Module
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
