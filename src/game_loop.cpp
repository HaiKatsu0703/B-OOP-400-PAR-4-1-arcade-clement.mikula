/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** game_loop
*/

#include <iostream>
#include <chrono>
#include "core/game_loop.hpp"

void drawShapes(acd::IGraphicsModule *graphics, std::vector<acd::Shape> &shapes)
{
    for (auto &it : shapes) {
        graphics->drawShape(it);
    }
}

void drawTextLayer(acd::IGraphicsModule *graphics, std::vector<acd::Text> &text)
{
    for (auto &it : text)
    {
        graphics->drawText(it);
    }
}

void game_loop(acd::IGraphicsModule *graphics, acd::IGameModule *game)
{
    std::vector<acd::Shape> shapeMap;
    std::vector<acd::Text> textMap;
    acd::EventType event = acd::EventType::NONE;

    auto start = clock_::now();
    std::chrono::duration<double> delta_time;

    while (graphics->isOpenWindow()) {
        delta_time = clock_::now() - start;
        start = clock_::now();
        auto timeout = delta_time.count() * 1000;

        if (timeout > 100) {
            game->update(acd::EventType::NONE);
        }
        graphics->pollEventWindow(event);
        game->update(event);
        textMap = game->getRenderText();
        shapeMap = game->getRenderShape();
        graphics->clearWindow();
        drawShapes(graphics, shapeMap);
        drawTextLayer(graphics, textMap);
        graphics->displayWindow();
        if (event == acd::EventType::CLOSE_WINDOW) {
            graphics->closeWindow();
        }
        game->update();
    }
}