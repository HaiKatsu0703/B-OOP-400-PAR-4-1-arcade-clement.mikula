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
    for (std::vector<acd::Shape>::const_iterator it = shapes.begin(); it != shapes.end(); ++it) {
        graphics->drawShape(*it);
    }
}

void drawTextLayer(acd::IGraphicsModule *graphics, std::vector<acd::Text> &text)
{
    for (std::vector<acd::Text>::const_iterator i = text.begin(); i != text.end(); ++i)
    {
        graphics->drawText(*i);
    }
}

void game_loop(acd::IGraphicsModule *graphics, acd::IGameModule *game)
{
    std::vector<acd::Shape> shapeMap;
    std::vector<acd::Text> textMap;
    acd::EventType event;

    while (graphics->isOpenWindow()) {
        graphics->pollEventWindow(event);
        shapeMap = game->getRenderShape();
        textMap = game->getRenderText();
        graphics->clearWindow();
        drawShapes(graphics, shapeMap);
        drawTextLayer(graphics, textMap);
        graphics->displayWindow();
    }
}