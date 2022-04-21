/*
** EPITECH PROJECT, 2022
** Screens.cpp
** File description:
** Defining how to display title, pause and gameOver screens
*/

#include "Nibbler.hpp"

void acd::Nibbler::initMenuText()
{
    acd::Vector2i gameTitlePos(WINDOW_WIDTH / 2, 0);
    acd::Vector2i textPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2 - FONT_SIZE - 20);
    acd::Vector2i instPos(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2);
    acd::Text gameTitle{gameTitlePos,
                        "nibbler",
                        acd::Color::WHITE(),
                        FONT_SIZE};
    acd::Text menuTitle{textPos,
                  "",
                  acd::Color::WHITE(),
                  FONT_SIZE - 20};
    acd::Text instruction{instPos,
                   "",
                   acd::Color::WHITE(),
                   FONT_SIZE - 20};

    _menuText.push_back(gameTitle);
    _menuText.push_back(menuTitle);
    _menuText.push_back(instruction);
}

void acd::Nibbler::titleScreen()
{

    _menuText[1].string = "";
    _menuText[2].string = "Press enter key";
}

void acd::Nibbler::pauseMenu()
{
    _menuText[1].string = "Pause";
    _menuText[2].string = "Press space to resume game";
}

void acd::Nibbler::gameOverScreen()
{
    _menuText[1].string = "Game over";
    _menuText[1].color = Color::RED();
    _menuText[2].string = "Press R to restart game";
}
