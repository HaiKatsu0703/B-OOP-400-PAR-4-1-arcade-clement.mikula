/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** game_loop
*/

#include <iostream>
#include "core/game_loop.hpp"

void drawShapes(acd::IGraphicsModule *graphics, const std::vector<acd::Shape> &shapes)
{
    for (auto const &it : shapes) {
        graphics->drawShape(it);
    }
}

void drawTextLayer(acd::IGraphicsModule *graphics, std::vector<acd::Text> &text)
{
    for (auto const &it : text)
    {
        graphics->drawText(it);
    }
}

void game_loop(acd::IGraphicsModule *graphics, acd::IGameModule *game)
{
    std::vector<acd::Shape> shapeMap;
    std::vector<acd::Text> textMap;
    acd::EventType event = acd::EventType::NONE;

    while (graphics->isOpenWindow()) {
        graphics->pollEventWindow(event);
        shapeMap = game->getRenderShape();
        textMap = game->getRenderText();
        graphics->clearWindow();
        drawShapes(graphics, shapeMap);
        drawTextLayer(graphics, textMap);
        graphics->displayWindow();
        game->update(event);
    }
}