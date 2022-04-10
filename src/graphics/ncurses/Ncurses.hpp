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
#define GET_COL(x)   x > COL_WIDTH ? static_cast<int>(x / COL_WIDTH) : 1
#define GET_ROW(x)   x > ROW_HEIGHT ? static_cast<int>(x / ROW_HEIGHT) : 1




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

    void initColorPairs();
    void printShapeExterior(const std::string &w, const std::string &h,
                            const Shape &shape, const Vector2i &origin);
    void printShapeInterior(const std::string &i, const Shape &shape,
                            const Vector2i &origin);

private:
    bool _open = false;
    WINDOW *_win = nullptr;

    std::map<Color, int> _textColor {
            {Color::BLACK(), COLOR_PAIR(1)},
            {Color::WHITE(), COLOR_PAIR(2)},
            {Color::GRAY(), COLOR_PAIR(3)},
            {Color::DARK_GRAY(), COLOR_PAIR(4)},
            {Color::LIGHT_GRAY(), COLOR_PAIR(5)},
            {Color::RED(), COLOR_PAIR(6)},
            {Color::DARK_RED(), COLOR_PAIR(7)},
            {Color::GREEN(), COLOR_PAIR(8)},
            {Color::DARK_GREEN(), COLOR_PAIR(9)},
            {Color::BLUE(), COLOR_PAIR(10)},
            {Color::DARK_BLUE(), COLOR_PAIR(11)},
            {Color::YELLOW(), COLOR_PAIR(12)},
            {Color::DARK_YELLOW(), COLOR_PAIR(13)},
            {Color::MAGENTA(), COLOR_PAIR(14)},
            {Color::CYAN(), COLOR_PAIR(15)},
            {Color::TRANSPARENT(), A_INVIS}
    };

    std::map<Color, short> _ncursesColor {
            {Color::BLACK(), COLOR_BLACK},
            {Color::WHITE(), COLOR_WHITE},
            {Color::GRAY(), COLOR_WHITE},
            {Color::DARK_GRAY(), COLOR_WHITE},
            {Color::LIGHT_GRAY(), COLOR_WHITE},
            {Color::RED(), COLOR_RED},
            {Color::DARK_RED(), COLOR_RED},
            {Color::GREEN(), COLOR_GREEN},
            {Color::DARK_GREEN(), COLOR_GREEN},
            {Color::BLUE(), COLOR_BLUE},
            {Color::DARK_BLUE(), COLOR_BLUE},
            {Color::YELLOW(), COLOR_YELLOW},
            {Color::DARK_YELLOW(), COLOR_YELLOW},
            {Color::MAGENTA(), COLOR_MAGENTA},
            {Color::CYAN(), COLOR_CYAN},
            {Color::TRANSPARENT(), COLOR_BLACK}
    };
};