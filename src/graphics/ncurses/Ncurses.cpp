/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Ncurses Module
*/

#include "Ncurses.hpp"

acd::NCurses::NCurses()
{
    initscr();
}

acd::NCurses::~NCurses()
{
    endwin();
}

void acd::NCurses::initWindow()
{
    raw();
    keypad(stdscr, true);
    noecho();
    if (!has_colors())
        throw GraphicsError("This terminal doesn't support color.");
    start_color();
    initColorPairs();
}

void acd::NCurses::initColorPairs()
{
    init_pair(1, COLOR_BLACK, COLOR_BLACK);
    init_pair(2, COLOR_WHITE, COLOR_BLACK);
    init_pair(3, COLOR_WHITE, COLOR_BLACK);
    init_pair(4, COLOR_WHITE, COLOR_BLACK);
    init_pair(5, COLOR_WHITE, COLOR_BLACK);
    init_pair(6, COLOR_RED, COLOR_BLACK);
    init_pair(7, COLOR_RED, COLOR_BLACK);
    init_pair(8, COLOR_GREEN, COLOR_BLACK);
    init_pair(9, COLOR_GREEN, COLOR_BLACK);
    init_pair(10, COLOR_BLUE, COLOR_BLACK);
    init_pair(11, COLOR_BLUE, COLOR_BLACK);
    init_pair(12, COLOR_YELLOW, COLOR_BLACK);
    init_pair(13, COLOR_YELLOW, COLOR_BLACK);
    init_pair(14, COLOR_MAGENTA, COLOR_BLACK);
    init_pair(15, COLOR_CYAN, COLOR_BLACK);
}

void  acd::NCurses::displayWindow()
{
    refresh();
    getch();
}

void acd::NCurses::clearWindow()
{
    clear();
}

void acd::NCurses::setOpenWindow(bool open)
{
    _open = open;
}

bool acd::NCurses::isOpenWindow()
{
    return _open;
}

bool acd::NCurses::pollEventWindow(EventType &event)
{
    return true;
}

void acd::NCurses::drawShape(Shape &shape)
{
    acd::Vector2i origin(GET_COL(shape.position.x), GET_ROW(shape.position.y));
    std::size_t charCount = GET_COL(shape.size.x);
    std::string w(charCount, RECT_CHAR);
    std::string h(charCount, RECT_NO_FILL);
    std::string in;
    h.front() = RECT_CHAR;
    h.back() = RECT_CHAR;

    try {
        in.assign(charCount - 2, RECT_CHAR);
    } catch (const std::length_error &err) {
        printShapeExterior(w, h, shape);
        return;
    }
    printShapeExterior(w, h, shape);
    printShapeInterior(in, shape);
}

void acd::NCurses::printShapeExterior(const std::string &w,
                                      const std::string &h,
                                      const Shape &shape, const Vector2i &pos)
{
    int lineCount = GET_COL(shape.size.y);
    attron(_textColor[shape.outline_color]);
    mvprintw(pos.y, pos.y, w.c_str());
    for (int i = 1; i <= lineCount - 2; ++i)
        mvprintw(pos.y + i, pos.x, h.c_str());
    mvprintw(pos.y + lineCount - 1, pos.x, w.c_str());
    attroff(_textColor[shape.outline_color]);
}

void acd::NCurses::printShapeInterior(const std::string &in, const Shape &shape,
                                      const Vector2i &pos)
{
    int lineCount = GET_COL(shape.size.y);
    attron(_textColor[shape.fill_color]);
    for (int i = 1; i <= lineCount - 2; ++i)
        mvprintw(pos.y + i, pos.x + 1, in.c_str());
    attroff(_textColor[shape.fill_color]);
}

void acd::NCurses::drawText(Text &text)
{
    attron(_textColor[text.color]);
    mvprintw(text.position.y, text.position.x, text.string.c_str());
    attroff(_textColor[text.color]);
}

