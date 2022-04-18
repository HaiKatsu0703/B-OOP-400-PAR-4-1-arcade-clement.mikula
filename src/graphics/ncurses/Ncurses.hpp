/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Ncurses Module
*/

#pragma once

#include <ncurses.h>
#include <map>
#include "../../../include/Arcade.hpp"
#include "../../../Module/IGraphicsModule.hpp"
#include "../../../System/Color.hpp"
#include "../../../error_handling/GraphicsError.hpp"

#define RECT_CHAR       '+'
#define RECT_NO_FILL    ' '

#define COL_WIDTH       8
#define ROW_HEIGHT      20
#define GET_COL(x)   (x > COL_WIDTH) ? static_cast<int>(x / COL_WIDTH) : 1
#define GET_ROW(x)   (x > ROW_HEIGHT) ? static_cast<int>(x / ROW_HEIGHT) : 1


class acd::NCurses : public IGraphicsModule
{
public:
    NCurses();
    ~NCurses();

    void initWindow() override;
    void displayWindow() override;
    void clearWindow() override;
    void setOpenWindow(bool open) override;
    bool isOpenWindow() override;
    bool pollEventWindow(EventType &event) override;
    void drawShape(Shape &shape) override;
    void drawText(Text &text) override;
    void closeWindow() override;

    void initColorPairs();
    int getColorPair(const Color &color);
    void printShapeExterior(const std::string &w, const std::string &h,
                            const Shape &shape, const Vector2i &origin);
    void printShapeInterior(const std::string &i, const Shape &shape,
                            const Vector2i &origin);

private:
    bool _open = false;
    WINDOW *_win = nullptr;
};