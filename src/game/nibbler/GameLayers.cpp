/*
** EPITECH PROJECT, 2022
** GameLayers.cpp
** File description:
** setup game layers
*/

#include "Nibbler.hpp"

void acd::Nibbler::initGameText()
{
    acd::Vector2i gameTitlePos(WINDOW_WIDTH / 2, 0);
    acd::Vector2i scorePos{WINDOW_WIDTH - 100, 0};
    acd::Text gameTitle{gameTitlePos,
                        "nibbler",
                        acd::Color::WHITE(),
                        FONT_SIZE};

    acd::Text scoreText{scorePos, "00000",
                         acd::Color::MAGENTA(), FONT_SIZE - 10};

    _gameText.push_back(gameTitle);
    _gameText.push_back(scoreText);
}

void acd::Nibbler::initGameMap()
{
    Shape boundaries {
            {50, 55},
            _boundaries,
            {_boundaries.x, _boundaries.y, {0, 0}},
            "assets/nibbler/gri"
            ".png",
            Color::BLACK(),
            Color::WHITE(),
            ShapeType::RECTANGLE
    };

    _gameShapes.push_back(boundaries);

    initFood();
    _gameShapes.push_back(_food);
}
