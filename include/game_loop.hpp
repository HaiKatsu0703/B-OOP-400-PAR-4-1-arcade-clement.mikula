/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** game_loop
*/

#include <cstring>
#include <chrono>

#include "Arcade.hpp"
#include "core.hpp"
#include "GameError.hpp"
#include "SystemError.hpp"
#include "IGameModule.hpp"
#include "IGraphicsModule.hpp"
#include "Rect.hpp"
#include "Color.hpp"
#include "Vector2.hpp"

using clock_ = std::chrono::steady_clock;
void game_loop(acd::IGraphicsModule *graphics, acd::IGameModule *game);