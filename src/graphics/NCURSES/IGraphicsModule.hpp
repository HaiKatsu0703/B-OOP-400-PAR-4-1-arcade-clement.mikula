/*
** EPITECH PROJECT, 2022
** ARCADE
** File description:
** IGraphicsModule
*/

#pragma once

#include <string>
#include <ncurses.h>
#include "../../core/core.hpp"

namespace acd
{
    class GraphicsModule : public IGraphicsModule
    {
        public:
            GraphicsModule();
            ~GraphicsModule();
            void closeWindow();
            void initWindow();
            void drawShape(Shape &shape);
            void drawText(Text &text);
            void clearWindow();
            void displayWindow();
            void setOpenWindow(bool open);
            bool isOpenWindow(); 
            bool pollEventWindow(EventType &event);
    }; // class GraphicsModule
} // namespace acd

extern "C" {
    acd::GraphicsModule *newGraphicsModule() {
        return new acd::GraphicsModule();
    } 
}