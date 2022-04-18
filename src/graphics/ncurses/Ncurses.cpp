/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Ncurses Module
*/

#include "Ncurses.hpp"

acd::NCurses::NCurses()
{
    _win = initscr();
    if (nodelay(_win, true) != OK)
    {
        throw GraphicsError("nodelay activation failed see the ncurses CTor for more information\n")
    }
}

acd::NCurses::~NCurses()
{
    endwin();
}

void acd::NCurses::closeWindow()
{
    _open = false;
}

void acd::NCurses::initWindow()
{
    int rows = 0;
    int columns = 0;
    std::string msg("The terminal is too small.");
    raw();
    keypad(stdscr, true);
    noecho();
    if (!has_colors())
        throw GraphicsError("This terminal doesn't support color.");
    start_color();
    initColorPairs();
    // while (rows < GET_ROW(WINDOW_HEIGHT) || columns < GET_COL(WINDOW_WIDTH)) {
    //     getmaxyx(stdscr, rows, columns);
    //     mvprintw(rows / 2, (columns - msg.length()) / 2, msg.c_str());
    //
    // }
}

void acd::NCurses::initColorPairs()
{
    init_pair(1, COLOR_BLACK, COLOR_BLACK);
    init_pair(2, COLOR_WHITE, COLOR_BLACK);
    init_pair(3, COLOR_RED, COLOR_BLACK);
    init_pair(4, COLOR_GREEN, COLOR_BLACK);
    init_pair(5, COLOR_BLUE, COLOR_BLACK);
    init_pair(6, COLOR_YELLOW, COLOR_BLACK);
    init_pair(7, COLOR_MAGENTA, COLOR_BLACK);
    init_pair(8, COLOR_CYAN, COLOR_BLACK);
}

void acd::NCurses::displayWindow()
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
    int ch = getch();
    switch (ch)
    {
    case KEY_ENTER: // touche pour quitter la fenêtre ( à changer )
        _open = false;
        event = EventType::CLOSE_WINDOW;
        break;

        // définir les autres touches de clavier et l'EventType associé
    default:
        break;
    }
    return true;
}

int acd::NCurses::getColorPair(const Color &color)
{
    if (color == Color::TRANSPARENT() || color == Color::BLACK())
        return COLOR_PAIR(1);
    if (color == Color::RED() || color == Color::DARK_RED())
        return COLOR_PAIR(3);
    if (color == Color::GREEN() || color == Color::DARK_GREEN())
        return COLOR_PAIR(4);
    if (color == Color::BLUE() || color == Color::DARK_BLUE())
        return COLOR_PAIR(5);
    if (color == Color::YELLOW() || color == Color::DARK_YELLOW())
        return COLOR_PAIR(6);
    if (color == Color::MAGENTA())
        return COLOR_PAIR(7);
    if (color == Color::CYAN())
        return COLOR_PAIR(8);
    return COLOR_PAIR(2);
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

    try
    {
        in.assign(charCount - 2, RECT_CHAR);
    }
    catch (const std::length_error &err)
    {
        printShapeExterior(w, h, shape, origin);
        return;
    }
    printShapeExterior(w, h, shape, origin);
    printShapeInterior(in, shape, origin);
}

void acd::NCurses::printShapeExterior(const std::string &w,
                                      const std::string &h,
                                      const Shape &shape, const Vector2i &pos)
{
    int lineCount = GET_COL(shape.size.y);
    attron(getColorPair(shape.outline_color));
    mvprintw(pos.y, pos.y, w.c_str());
    for (int i = 1; i <= lineCount - 2; ++i)
        mvprintw(pos.y + i, pos.x, h.c_str());
    mvprintw(pos.y + lineCount - 1, pos.x, w.c_str());
    attroff(getColorPair(shape.outline_color));
}

void acd::NCurses::printShapeInterior(const std::string &in, const Shape &shape,
                                      const Vector2i &pos)
{
    int lineCount = GET_COL(shape.size.y);
    attron(getColorPair(shape.fill_color));
    for (int i = 1; i <= lineCount - 2; ++i)
        mvprintw(pos.y + i, pos.x + 1, in.c_str());
    attroff(getColorPair(shape.fill_color));
}

void acd::NCurses::drawText(Text &text)
{
    attron(getColorPair(text.color));
    mvprintw(text.position.y, text.position.x, text.string.c_str());
    attroff(getColorPair(text.color));
}
