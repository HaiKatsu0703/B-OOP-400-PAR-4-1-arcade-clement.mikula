/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** game_loop
*/

#include <iostream>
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

    while (graphics->isOpenWindow()) {
        graphics->pollEventWindow(event);
        shapeMap = game->getRenderShape();
        textMap = game->getRenderText();
        graphics->clearWindow();
        drawShapes(graphics, shapeMap);
        drawTextLayer(graphics, textMap);
        graphics->displayWindow();
        if (event == acd::EventType::CLOSE_WINDOW) {
            graphics->closeWindow();
        }
        game->update(event);
        game->update();
    }
}